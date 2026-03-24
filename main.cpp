#include "customer.h"
#include "bank.h"
#include <iostream>

bank b;

int main()
{
    customer c;

    b.init("boris", "1234", 1000);
    b.init("elli", "5678", 2000);
    b.init("anna", "4321", 1500);

    for (;;)
    {
        c.insert_card();

        if (c.enter_pin() == true)
        {
            int selection = c.menu_selection();

            switch (selection)
            {
                case 1:
                    std::cout << "Your account balance is: "
                              << b.get_balance() << " EUR" << std::endl;
                    break;

                case 2:
                    c.select_currency();
                    if (c.select_amount() == true)
                    {
                        std::cout << "The requested amount has been withdrawn." << std::endl;  
                        std::cout << "Your new balance is: " << b.get_balance() << " EUR" << std::endl;
                    }
                    else
                    {
                        std::cout << "Transaction failed or cancelled." << std::endl;   
                    }
                    break;

                case 3:
                    std::cout << "Deposit function coming soon." << std::endl;
                    break;

                case 4:
                    std::cout << "PIN change function coming soon." << std::endl;
                    break;

                case 5:
                    std::cout << "Thank you for using our service. Have a nice day!" << std::endl;
                    return 0;

                default:
                    std::cout << "Invalid selection. Please try again." << std::endl;
                    break;
            }
        }
        else
        {
            std::cout << "The PIN is incorrect." << std::endl;
        }

        std::cout << "\n-----------------------------\n\n";
    }
}