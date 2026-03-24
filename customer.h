#pragma once
#include <string>

class customer
{
public:
    customer();
    customer(std::string username, std::string pin, int balance);

    void insert_card();
    bool enter_pin();
    int menu_selection();
    int select_currency();
    bool select_amount();

    std::string get_username();
    bool check_pin(std::string inputPin);
    int get_balance();
    bool withdraw_money(int amount);

private:
    std::string Username;
    std::string PIN;
    int balance;
    int currency;
    int selection;
};