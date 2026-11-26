#include <iostream>
#include <cstdint>

enum class Status : std::uint8_t{
    CREATED,
    PAID,
    SHIPPED,
    DELIVERED,
    CANCELLED
};

struct Order {
    int ID;
    double money;
    Status stat;
};

bool can_move(Status from, Status to) {
    if (from == Status::CREATED) {
        if (to == Status::PAID || to == Status::CANCELLED) {
            return true;
        }
    }
    else if (from == Status::PAID) {
        if (to == Status::CANCELLED || to == Status::SHIPPED) {
            return true;
        }
    }
    else if (from == Status::SHIPPED) {
        if (to == Status::DELIVERED) {
            return true;
        }
    }
    return false;
}

int main() {
    Order a = {102, 500, Status::PAID};
    Order b = {103, 1000, Status::SHIPPED};
    
    std::cout << "PAID -> SHIPPED: " << can_move(a.stat, Status::SHIPPED) << "\n";
    std::cout << "PAID -> DELIVERED: " << can_move(a.stat, Status::DELIVERED) << "\n";
    
    std::cout << "SHIPPED -> DELIVERED: " << can_move(b.stat, Status::DELIVERED) << "\n";
    std::cout << "SHIPPED -> CANCELLED: " << can_move(b.stat, Status::CANCELLED) << "\n";

}