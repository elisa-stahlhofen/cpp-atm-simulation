#pragma once
#include <string>
#include "security.h"
#include "customer.h"

class bank
{
public:
    void init(std::string username, std::string pin, int balance);
    bool verify_access(security username, security pin);
    int get_balance();
    bool withdraw_money(int amount, int currency);

private:
    customer customers[100];
    int countCustomers = 0;
    int currentCustomer = -1;
};