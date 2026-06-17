// Auto Generated Protocol header
// DO NOT MODIFY the generated .hpp
#pragma once
#include <cstdint>
#include <cstring>
#include <x86intrin.h>

template <typename T>
[[nodiscard]] inline constexpr T network_to_host(T value) noexcept {
    if constexpr(std::endian::native == std::endian::little) {
        if constexpr (sizeof(T) == 2) return __builtin_bswap16(static_cast<uint16_t>(value));
        else if constexpr (sizeof(T) == 4) return __builtin_bswap32(static_cast<uint32_t>(value));
        else if constexpr (sizeof(T) == 8) return __builtin_bswap64(static_cast<uint64_t>(value));
    }
    return value;
}

#pragma pack(push, 1)


struct SystemEvent {
    
    
    uint16_t raw_stock_locate;
    
    [[nodiscard]] inline uint16_t get_stock_locate() const noexcept {
        if constexpr (sizeof(uint16_t) == 8)
            return __builtin_bswap64(raw_stock_locate);
        else if constexpr (sizeof(uint16_t) == 4)
            return __builtin_bswap32(raw_stock_locate);
        else if constexpr (sizeof(uint16_t) == 2)
            return __builtin_bswap16(raw_stock_locate);
    }
    
    
    
    
    uint16_t raw_tracking_number;
    
    [[nodiscard]] inline uint16_t get_tracking_number() const noexcept {
        if constexpr (sizeof(uint16_t) == 8)
            return __builtin_bswap64(raw_tracking_number);
        else if constexpr (sizeof(uint16_t) == 4)
            return __builtin_bswap32(raw_tracking_number);
        else if constexpr (sizeof(uint16_t) == 2)
            return __builtin_bswap16(raw_tracking_number);
    }
    
    
    
    
    uint8_t raw_timestamp[6];
    [[nodiscard]] inline uint64_t get_timestamp() const noexcept {
        return  (static_cast<uint64_t>(raw_timestamp[0]) << 40) |
                (static_cast<uint64_t>(raw_timestamp[1]) << 32) |
                (static_cast<uint64_t>(raw_timestamp[2]) << 24) |
                (static_cast<uint64_t>(raw_timestamp[3]) << 16) |
                (static_cast<uint64_t>(raw_timestamp[4]) <<  8) |
                (static_cast<uint64_t>(raw_timestamp[5]));
    }
    
    
    
    uint8_t raw_event_code;
    
    [[nodiscard]] inline uint8_t get_event_code() const noexcept {
        if constexpr (sizeof(uint8_t) == 8)
            return __builtin_bswap64(raw_event_code);
        else if constexpr (sizeof(uint8_t) == 4)
            return __builtin_bswap32(raw_event_code);
        else if constexpr (sizeof(uint8_t) == 2)
            return __builtin_bswap16(raw_event_code);
    }
    
    
    
};

struct AddOrder {
    
    
    uint16_t raw_stock_locate;
    
    [[nodiscard]] inline uint16_t get_stock_locate() const noexcept {
        if constexpr (sizeof(uint16_t) == 8)
            return __builtin_bswap64(raw_stock_locate);
        else if constexpr (sizeof(uint16_t) == 4)
            return __builtin_bswap32(raw_stock_locate);
        else if constexpr (sizeof(uint16_t) == 2)
            return __builtin_bswap16(raw_stock_locate);
    }
    
    
    
    
    uint16_t raw_tracking_number;
    
    [[nodiscard]] inline uint16_t get_tracking_number() const noexcept {
        if constexpr (sizeof(uint16_t) == 8)
            return __builtin_bswap64(raw_tracking_number);
        else if constexpr (sizeof(uint16_t) == 4)
            return __builtin_bswap32(raw_tracking_number);
        else if constexpr (sizeof(uint16_t) == 2)
            return __builtin_bswap16(raw_tracking_number);
    }
    
    
    
    
    uint8_t raw_timestamp[6];
    [[nodiscard]] inline uint64_t get_timestamp() const noexcept {
        return  (static_cast<uint64_t>(raw_timestamp[0]) << 40) |
                (static_cast<uint64_t>(raw_timestamp[1]) << 32) |
                (static_cast<uint64_t>(raw_timestamp[2]) << 24) |
                (static_cast<uint64_t>(raw_timestamp[3]) << 16) |
                (static_cast<uint64_t>(raw_timestamp[4]) <<  8) |
                (static_cast<uint64_t>(raw_timestamp[5]));
    }
    
    
    
    uint64_t raw_order_reference_number;
    
    [[nodiscard]] inline uint64_t get_order_reference_number() const noexcept {
        if constexpr (sizeof(uint64_t) == 8)
            return __builtin_bswap64(raw_order_reference_number);
        else if constexpr (sizeof(uint64_t) == 4)
            return __builtin_bswap32(raw_order_reference_number);
        else if constexpr (sizeof(uint64_t) == 2)
            return __builtin_bswap16(raw_order_reference_number);
    }
    
    
    
    
    char raw_buy_sell_indicator;
    
    [[nodiscard]] inline char get_buy_sell_indicator() const noexcept {
        return raw_buy_sell_indicator;
    }
    
    
    
    
    uint32_t raw_shares;
    
    [[nodiscard]] inline uint32_t get_shares() const noexcept {
        if constexpr (sizeof(uint32_t) == 8)
            return __builtin_bswap64(raw_shares);
        else if constexpr (sizeof(uint32_t) == 4)
            return __builtin_bswap32(raw_shares);
        else if constexpr (sizeof(uint32_t) == 2)
            return __builtin_bswap16(raw_shares);
    }
    
    
    
    
    uint64_t raw_stock;
    
    [[nodiscard]] inline uint64_t get_stock() const noexcept {
        if constexpr (sizeof(uint64_t) == 8)
            return __builtin_bswap64(raw_stock);
        else if constexpr (sizeof(uint64_t) == 4)
            return __builtin_bswap32(raw_stock);
        else if constexpr (sizeof(uint64_t) == 2)
            return __builtin_bswap16(raw_stock);
    }
    
    
    
    
    uint32_t raw_price;
    
    [[nodiscard]] inline uint32_t get_price() const noexcept {
        if constexpr (sizeof(uint32_t) == 8)
            return __builtin_bswap64(raw_price);
        else if constexpr (sizeof(uint32_t) == 4)
            return __builtin_bswap32(raw_price);
        else if constexpr (sizeof(uint32_t) == 2)
            return __builtin_bswap16(raw_price);
    }
    
    
    
};

struct OrderDelete {
    
    
    uint16_t raw_stock_locate;
    
    [[nodiscard]] inline uint16_t get_stock_locate() const noexcept {
        if constexpr (sizeof(uint16_t) == 8)
            return __builtin_bswap64(raw_stock_locate);
        else if constexpr (sizeof(uint16_t) == 4)
            return __builtin_bswap32(raw_stock_locate);
        else if constexpr (sizeof(uint16_t) == 2)
            return __builtin_bswap16(raw_stock_locate);
    }
    
    
    
    
    uint16_t raw_tracking_number;
    
    [[nodiscard]] inline uint16_t get_tracking_number() const noexcept {
        if constexpr (sizeof(uint16_t) == 8)
            return __builtin_bswap64(raw_tracking_number);
        else if constexpr (sizeof(uint16_t) == 4)
            return __builtin_bswap32(raw_tracking_number);
        else if constexpr (sizeof(uint16_t) == 2)
            return __builtin_bswap16(raw_tracking_number);
    }
    
    
    
    
    uint8_t raw_timestamp[6];
    [[nodiscard]] inline uint64_t get_timestamp() const noexcept {
        return  (static_cast<uint64_t>(raw_timestamp[0]) << 40) |
                (static_cast<uint64_t>(raw_timestamp[1]) << 32) |
                (static_cast<uint64_t>(raw_timestamp[2]) << 24) |
                (static_cast<uint64_t>(raw_timestamp[3]) << 16) |
                (static_cast<uint64_t>(raw_timestamp[4]) <<  8) |
                (static_cast<uint64_t>(raw_timestamp[5]));
    }
    
    
    
    uint64_t raw_order_reference_number;
    
    [[nodiscard]] inline uint64_t get_order_reference_number() const noexcept {
        if constexpr (sizeof(uint64_t) == 8)
            return __builtin_bswap64(raw_order_reference_number);
        else if constexpr (sizeof(uint64_t) == 4)
            return __builtin_bswap32(raw_order_reference_number);
        else if constexpr (sizeof(uint64_t) == 2)
            return __builtin_bswap16(raw_order_reference_number);
    }
    
    
    
};

struct StockDirectoryMessage {
    
    
    uint16_t raw_stock_locate;
    
    [[nodiscard]] inline uint16_t get_stock_locate() const noexcept {
        if constexpr (sizeof(uint16_t) == 8)
            return __builtin_bswap64(raw_stock_locate);
        else if constexpr (sizeof(uint16_t) == 4)
            return __builtin_bswap32(raw_stock_locate);
        else if constexpr (sizeof(uint16_t) == 2)
            return __builtin_bswap16(raw_stock_locate);
    }
    
    
    
    
    uint16_t raw_tracking_number;
    
    [[nodiscard]] inline uint16_t get_tracking_number() const noexcept {
        if constexpr (sizeof(uint16_t) == 8)
            return __builtin_bswap64(raw_tracking_number);
        else if constexpr (sizeof(uint16_t) == 4)
            return __builtin_bswap32(raw_tracking_number);
        else if constexpr (sizeof(uint16_t) == 2)
            return __builtin_bswap16(raw_tracking_number);
    }
    
    
    
    
    uint8_t raw_timestamp[6];
    [[nodiscard]] inline uint64_t get_timestamp() const noexcept {
        return  (static_cast<uint64_t>(raw_timestamp[0]) << 40) |
                (static_cast<uint64_t>(raw_timestamp[1]) << 32) |
                (static_cast<uint64_t>(raw_timestamp[2]) << 24) |
                (static_cast<uint64_t>(raw_timestamp[3]) << 16) |
                (static_cast<uint64_t>(raw_timestamp[4]) <<  8) |
                (static_cast<uint64_t>(raw_timestamp[5]));
    }
    
    
    
    char raw_stock[8];
    [[nodiscard]] inline const char* get_stock() const noexcept {
        return raw_stock;
    }
    
    
    
    char raw_market_category;
    
    [[nodiscard]] inline char get_market_category() const noexcept {
        return raw_market_category;
    }
    
    
    
    
    char raw_financial_status_indicator;
    
    [[nodiscard]] inline char get_financial_status_indicator() const noexcept {
        return raw_financial_status_indicator;
    }
    
    
    
    
    uint32_t raw_round_lot_size;
    
    [[nodiscard]] inline uint32_t get_round_lot_size() const noexcept {
        if constexpr (sizeof(uint32_t) == 8)
            return __builtin_bswap64(raw_round_lot_size);
        else if constexpr (sizeof(uint32_t) == 4)
            return __builtin_bswap32(raw_round_lot_size);
        else if constexpr (sizeof(uint32_t) == 2)
            return __builtin_bswap16(raw_round_lot_size);
    }
    
    
    
    
    char raw_round_lots_only;
    
    [[nodiscard]] inline char get_round_lots_only() const noexcept {
        return raw_round_lots_only;
    }
    
    
    
    
    char raw_issue_classification;
    
    [[nodiscard]] inline char get_issue_classification() const noexcept {
        return raw_issue_classification;
    }
    
    
    
    
    uint16_t raw_issue_sub_type;
    
    [[nodiscard]] inline uint16_t get_issue_sub_type() const noexcept {
        if constexpr (sizeof(uint16_t) == 8)
            return __builtin_bswap64(raw_issue_sub_type);
        else if constexpr (sizeof(uint16_t) == 4)
            return __builtin_bswap32(raw_issue_sub_type);
        else if constexpr (sizeof(uint16_t) == 2)
            return __builtin_bswap16(raw_issue_sub_type);
    }
    
    
    
    
    char raw_authenticity;
    
    [[nodiscard]] inline char get_authenticity() const noexcept {
        return raw_authenticity;
    }
    
    
    
    
    char raw_short_sale_threshold_indicator;
    
    [[nodiscard]] inline char get_short_sale_threshold_indicator() const noexcept {
        return raw_short_sale_threshold_indicator;
    }
    
    
    
    
    char raw_IPO_flag;
    
    [[nodiscard]] inline char get_IPO_flag() const noexcept {
        return raw_IPO_flag;
    }
    
    
    
    
    char raw_LULD_reference_price_tier;
    
    [[nodiscard]] inline char get_LULD_reference_price_tier() const noexcept {
        return raw_LULD_reference_price_tier;
    }
    
    
    
    
    char raw_ETP_flag;
    
    [[nodiscard]] inline char get_ETP_flag() const noexcept {
        return raw_ETP_flag;
    }
    
    
    
    
    uint32_t raw_ETP_leverage_factor;
    
    [[nodiscard]] inline uint32_t get_ETP_leverage_factor() const noexcept {
        if constexpr (sizeof(uint32_t) == 8)
            return __builtin_bswap64(raw_ETP_leverage_factor);
        else if constexpr (sizeof(uint32_t) == 4)
            return __builtin_bswap32(raw_ETP_leverage_factor);
        else if constexpr (sizeof(uint32_t) == 2)
            return __builtin_bswap16(raw_ETP_leverage_factor);
    }
    
    
    
    
    char raw_inverse_indicator;
    
    [[nodiscard]] inline char get_inverse_indicator() const noexcept {
        return raw_inverse_indicator;
    }
    
    
    
};

struct AddOrder_OrderExecuted {
    
    
    uint16_t raw_stock_locate;
    
    [[nodiscard]] inline uint16_t get_stock_locate() const noexcept {
        if constexpr (sizeof(uint16_t) == 8)
            return __builtin_bswap64(raw_stock_locate);
        else if constexpr (sizeof(uint16_t) == 4)
            return __builtin_bswap32(raw_stock_locate);
        else if constexpr (sizeof(uint16_t) == 2)
            return __builtin_bswap16(raw_stock_locate);
    }
    
    
    
    
    uint16_t raw_tracking_number;
    
    [[nodiscard]] inline uint16_t get_tracking_number() const noexcept {
        if constexpr (sizeof(uint16_t) == 8)
            return __builtin_bswap64(raw_tracking_number);
        else if constexpr (sizeof(uint16_t) == 4)
            return __builtin_bswap32(raw_tracking_number);
        else if constexpr (sizeof(uint16_t) == 2)
            return __builtin_bswap16(raw_tracking_number);
    }
    
    
    
    
    uint8_t raw_timestamp[6];
    [[nodiscard]] inline uint64_t get_timestamp() const noexcept {
        return  (static_cast<uint64_t>(raw_timestamp[0]) << 40) |
                (static_cast<uint64_t>(raw_timestamp[1]) << 32) |
                (static_cast<uint64_t>(raw_timestamp[2]) << 24) |
                (static_cast<uint64_t>(raw_timestamp[3]) << 16) |
                (static_cast<uint64_t>(raw_timestamp[4]) <<  8) |
                (static_cast<uint64_t>(raw_timestamp[5]));
    }
    
    
    
    uint64_t raw_order_reference_number;
    
    [[nodiscard]] inline uint64_t get_order_reference_number() const noexcept {
        if constexpr (sizeof(uint64_t) == 8)
            return __builtin_bswap64(raw_order_reference_number);
        else if constexpr (sizeof(uint64_t) == 4)
            return __builtin_bswap32(raw_order_reference_number);
        else if constexpr (sizeof(uint64_t) == 2)
            return __builtin_bswap16(raw_order_reference_number);
    }
    
    
    
    
    uint32_t raw_exectued_shares;
    
    [[nodiscard]] inline uint32_t get_exectued_shares() const noexcept {
        if constexpr (sizeof(uint32_t) == 8)
            return __builtin_bswap64(raw_exectued_shares);
        else if constexpr (sizeof(uint32_t) == 4)
            return __builtin_bswap32(raw_exectued_shares);
        else if constexpr (sizeof(uint32_t) == 2)
            return __builtin_bswap16(raw_exectued_shares);
    }
    
    
    
    
    uint64_t raw_match_number;
    
    [[nodiscard]] inline uint64_t get_match_number() const noexcept {
        if constexpr (sizeof(uint64_t) == 8)
            return __builtin_bswap64(raw_match_number);
        else if constexpr (sizeof(uint64_t) == 4)
            return __builtin_bswap32(raw_match_number);
        else if constexpr (sizeof(uint64_t) == 2)
            return __builtin_bswap16(raw_match_number);
    }
    
    
    
};

struct OrderCancel {
    
    
    uint16_t raw_stock_locate;
    
    [[nodiscard]] inline uint16_t get_stock_locate() const noexcept {
        if constexpr (sizeof(uint16_t) == 8)
            return __builtin_bswap64(raw_stock_locate);
        else if constexpr (sizeof(uint16_t) == 4)
            return __builtin_bswap32(raw_stock_locate);
        else if constexpr (sizeof(uint16_t) == 2)
            return __builtin_bswap16(raw_stock_locate);
    }
    
    
    
    
    uint16_t raw_tracking_number;
    
    [[nodiscard]] inline uint16_t get_tracking_number() const noexcept {
        if constexpr (sizeof(uint16_t) == 8)
            return __builtin_bswap64(raw_tracking_number);
        else if constexpr (sizeof(uint16_t) == 4)
            return __builtin_bswap32(raw_tracking_number);
        else if constexpr (sizeof(uint16_t) == 2)
            return __builtin_bswap16(raw_tracking_number);
    }
    
    
    
    
    uint8_t raw_timestamp[6];
    [[nodiscard]] inline uint64_t get_timestamp() const noexcept {
        return  (static_cast<uint64_t>(raw_timestamp[0]) << 40) |
                (static_cast<uint64_t>(raw_timestamp[1]) << 32) |
                (static_cast<uint64_t>(raw_timestamp[2]) << 24) |
                (static_cast<uint64_t>(raw_timestamp[3]) << 16) |
                (static_cast<uint64_t>(raw_timestamp[4]) <<  8) |
                (static_cast<uint64_t>(raw_timestamp[5]));
    }
    
    
    
    uint64_t raw_order_reference_number;
    
    [[nodiscard]] inline uint64_t get_order_reference_number() const noexcept {
        if constexpr (sizeof(uint64_t) == 8)
            return __builtin_bswap64(raw_order_reference_number);
        else if constexpr (sizeof(uint64_t) == 4)
            return __builtin_bswap32(raw_order_reference_number);
        else if constexpr (sizeof(uint64_t) == 2)
            return __builtin_bswap16(raw_order_reference_number);
    }
    
    
    
    
    uint32_t raw_cancelled_shares;
    
    [[nodiscard]] inline uint32_t get_cancelled_shares() const noexcept {
        if constexpr (sizeof(uint32_t) == 8)
            return __builtin_bswap64(raw_cancelled_shares);
        else if constexpr (sizeof(uint32_t) == 4)
            return __builtin_bswap32(raw_cancelled_shares);
        else if constexpr (sizeof(uint32_t) == 2)
            return __builtin_bswap16(raw_cancelled_shares);
    }
    
    
    
};


#pragma pack(pop)

class ProtocolHandler {
public:
    virtual ~ProtocolHandler() = default;
    
    virtual void on_message(const SystemEvent& msg) = 0;
    
    virtual void on_message(const AddOrder& msg) = 0;
    
    virtual void on_message(const OrderDelete& msg) = 0;
    
    virtual void on_message(const StockDirectoryMessage& msg) = 0;
    
    virtual void on_message(const AddOrder_OrderExecuted& msg) = 0;
    
    virtual void on_message(const OrderCancel& msg) = 0;
    
};

template <typename Handler>
inline size_t dispatch_packet(const char* buffer, Handler& handler) noexcept {
    char msg_type = buffer[0];
    const char* payload = buffer + 1;

    switch (msg_type) {
        
        case 'S':
            
            handler.on_message(*reinterpret_cast<const SystemEvent*>(payload));
            return 1 + sizeof(SystemEvent);
            
        
        case 'A':
            
            handler.on_message(*reinterpret_cast<const AddOrder*>(payload));
            return 1 + sizeof(AddOrder);
            
        
        case 'D':
            
            handler.on_message(*reinterpret_cast<const OrderDelete*>(payload));
            return 1 + sizeof(OrderDelete);
            
        
        case 'R':
            
            handler.on_message(*reinterpret_cast<const StockDirectoryMessage*>(payload));
            return 1 + sizeof(StockDirectoryMessage);
            
        
        case 'E':
            
            handler.on_message(*reinterpret_cast<const AddOrder_OrderExecuted*>(payload));
            return 1 + sizeof(AddOrder_OrderExecuted);
            
        
        case 'X':
            
            handler.on_message(*reinterpret_cast<const OrderCancel*>(payload));
            return 1 + sizeof(OrderCancel);
            
        
        case 'H':
            
            return 1 + 24;
            
        
        case 'Y':
            
            return 1 + 19;
            
        
        case 'L':
            
            return 1 + 25;
            
        
        case 'V':
            
            return 1 + 34;
            
        
        case 'W':
            
            return 1 + 11;
            
        
        case 'K':
            
            return 1 + 27;
            
        
        case 'J':
            
            return 1 + 34;
            
        
        case 'h':
            
            return 1 + 20;
            
        
        case 'F':
            
            return 1 + 39;
            
        
        case 'C':
            
            return 1 + 35;
            
        
        case 'U':
            
            return 1 + 34;
            
        
        case 'P':
            
            return 1 + 43;
            
        
        case 'Q':
            
            return 1 + 39;
            
        
        case 'B':
            
            return 1 + 18;
            
        
        case 'I':
            
            return 1 + 49;
            
        
        case 'O':
            
            return 1 + 47;
            
        
        case 'N':
            
            return 1 + 19;
            
        
        default:
            return 1;
    }
}