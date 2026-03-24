#include "customer.h"
#include "bank.h"
#include "security.h"
#include <iostream>

extern bank b;

customer::customer()
{
    Username = "";
    PIN = "";
    balance = 0;
    currency = 1;
    selection = 0;
}

customer::customer(std::string username, std::string pin, int balance)
{
    Username = username;
    PIN = pin;
    this->balance = balance;
    currency = 1;
    selection = 0;
}

void customer::insert_card()
{
    std::cout << "Please insert your card (enter username): " << std::flush;
    std::cin >> Username;
}

bool customer::enter_pin()
{
    std::string inputPin;

    std::cout << "Enter your PIN: " << std::flush;
    std::cin >> inputPin;

    security sUser;
    security sPin;

    sUser.encrypt(Username);
    sPin.encrypt(inputPin);

    return b.verify_access(sUser, sPin);
}

int customer::menu_selection()
{
    std::cout << "Menu:\n";
    std::cout << "[1] Show balance\n";
    std::cout << "[2] Withdraw money\n";
    std::cout << "[3] Deposit money\n";
    std::cout << "[4] Change PIN\n";
    std::cout << "[5] Exit\n";
    std::cin >> selection;
    return selection;
}

int customer::select_currency()
{
    std::cout << "Do you want to withdraw in EUR(1) or Dollar(2)? " << std::flush;
    std::cin >> currency;
    return currency;
}

bool customer::select_amount()
{
    int amount;
    char confirm;

    std::cout << "Enter the amount you want to withdraw: " << std::flush;
    std::cin >> amount;

    if (currency == 2)
    {
        int euroAmount = amount * 2;

        std::cout << amount << " Dollar = " << euroAmount << " EUR.\n";
        std::cout << "This amount will be withdrawn from your account.\n";
        std::cout << "Do you want to continue? (y/n): " << std::flush;
        std::cin >> confirm;

        if (confirm != 'y' && confirm != 'Y')
        {
            std::cout << "Transaction cancelled.\n";
            return false;
        }
    }

    return b.withdraw_money(amount, currency);
}

std::string customer::get_username()
{
    return Username;
}

bool customer::check_pin(std::string inputPin)
{
    return PIN == inputPin;
}

int customer::get_balance()
{
    return balance;
}

bool customer::withdraw_money(int amount)
{
    if (balance >= amount)
    {
        balance -= amount;
        return true;
    }

    return false;
}