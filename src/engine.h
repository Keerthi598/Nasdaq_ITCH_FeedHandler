#pragma once

#include <vector>
#include <unordered_map>
#include <string>
#include "itch_50_protocol.hpp"

struct ActiveOrder {
    uint32_t price;
    uint32_t shares;
    uint16_t stock_locate;
    char side;
};

class Engine : public ProtocolHandler {
private:
    std::unordered_map<uint16_t, std::string> stockDirectory_;
    std::unordered_map<uint64_t, ActiveOrder> activeOrders_;
    int jk = 0;

public:
    Engine();

    size_t get_number_of_active_orders() { return activeOrders_.size(); }

    size_t get_stockDirectory_size() { return stockDirectory_.size(); }

    void on_message(const SystemEvent& msg) override;

    void on_message(const AddOrder& msg) override;

    void on_message(const OrderDelete& msg) override;

    void on_message(const StockDirectoryMessage& msg) override;

    void on_message(const AddOrder_OrderExecuted& msg) override;

    void on_message(const OrderCancel& msg) override;

};