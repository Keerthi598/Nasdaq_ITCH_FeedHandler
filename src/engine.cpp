#include "engine.h"
#include <iostream>
#include <string_view>

Engine::Engine()
{
    stockDirectory_.reserve(100000);
    activeOrders_.reserve(100000);
}

void Engine::on_message(const SystemEvent &msg)
{
    if (msg.raw_event_code == 'O')
        std::cout << "Start of Messages\n" ;
    else if (msg.raw_event_code == 'S')
        std::cout << "Start of System Hours\n";
    else if (msg.raw_event_code == 'Q')
        std::cout << "Start of Market Hours\n";
    else if (msg.raw_event_code == 'M')
        std::cout << "End of Market Hours\n";
    else if (msg.raw_event_code == 'E')
        std::cout << "End of System Hours\n";
    else
        std::cout << "End of Messages\n";
}

void Engine::on_message(const AddOrder &msg)
{
    activeOrders_[msg.get_order_reference_number()] = ActiveOrder{
        msg.get_price(),
        msg.get_shares(),
        msg.get_stock_locate(),
        msg.get_buy_sell_indicator()
    };
}

void Engine::on_message(const OrderDelete &msg)
{
    auto it = activeOrders_.find(msg.get_order_reference_number());

    if (it != activeOrders_.end()) {
        activeOrders_.erase(it->first);
    }
}

void Engine::on_message(const StockDirectoryMessage &msg)
{
    std::string ticker(msg.get_stock(), 8);
    stockDirectory_[msg.get_stock_locate()] = ticker;
}

void Engine::on_message(const AddOrder_OrderExecuted &msg)
{
    auto it = activeOrders_.find(msg.get_order_reference_number());
    if (it != activeOrders_.end()) {
        if (it->second.shares <= msg.get_exectued_shares())
            activeOrders_.erase(it);
        else
            it->second.shares -= msg.get_exectued_shares();
    }
}

void Engine::on_message(const OrderCancel &msg)
{
    auto it = activeOrders_.find(msg.get_order_reference_number());
    if (it != activeOrders_.end()) {
        if (it->second.shares <= msg.get_cancelled_shares())
            activeOrders_.erase(it);
        else
            it->second.shares -= msg.get_cancelled_shares();
    }
}
