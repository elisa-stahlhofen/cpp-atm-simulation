# Bank System (C++)

A simple console-based bank simulation written in C++.  
This project simulates basic ATM functionality such as login, balance checking, and withdrawing money.

## Features

- User authentication with PIN
- Check account balance
- Withdraw money
- Simple console menu
- Multiple predefined users

## Project Structure

- `main.cpp`  
  Main program loop and user interaction

- `bank.h / bank.cpp`  
  Handles account data and banking operations

- `customer.h / customer.cpp`  
  Handles user input and interaction

- `security.h / security.cpp`  
  Handles authentication logic

## Example Users

The program initializes a few test users:

```
| Username | PIN  | Balance |
|----------|------|---------|
| boris    | 1234 | 1000€   |
| elli     | 5678 | 2000€   |
| anna     | 4321 | 1500€   |
```

## How to Run

1. Compile the project using a C++ compiler (e.g. g++)
   
    ```bash
    g++ main.cpp bank.cpp customer.cpp security.cpp -o bank_app
    ```
2. Run the program

    ```bash
    ./bank_app
    ```
## Current Limitations

- Deposit function not implemented yet
- PIN change not implemented yet
- No persistent storage (data resets on restart)
- Basic error handling

## Future Improvements

- Add deposit functionality
- Implement PIN change
- Save data to file or database
- Improve input validation
- Add more realistic banking logic

## Notes

This is a simple educational project and does not include advanced input validation (e.g. entering text where numbers are expected).

## Author

Elli Stahlhofen  
GitHub: https://github.com/elisa-stahlhofen
