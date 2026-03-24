#include "bank.h"

void bank::init(std::string username, std::string pin, int balance)
{
    if (countCustomers < 100)
    {
        customers[countCustomers] = customer(username, pin, balance);
        countCustomers++;
    }
}

bool bank::verify_access(security username, security pin)
{
    std::string usernameClear = username.decrypt();
    std::string pinClear = pin.decrypt();

    for (int i = 0; i < countCustomers; i++)
    {
        if (customers[i].get_username() == usernameClear &&
            customers[i].check_pin(pinClear))
        {
            currentCustomer = i;
            return true;
        }
    }

    currentCustomer = -1;
    return false;
}

int bank::get_balance()
{
    if (currentCustomer != -1)
    {
        return customers[currentCustomer].get_balance();
    }

    return 0;
}

bool bank::withdraw_money(int amount, int currency)
{
    if (currentCustomer == -1)
    {
        return false;
    }

    if (currency == 2)
    {
        amount = amount * 2;
    }

    return customers[currentCustomer].withdraw_money(amount);
}