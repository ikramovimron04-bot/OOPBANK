#include <iostream>
#include <string>

class bankAccount {
public:
    // check pin Function
   
    void checkPin(int& guessPin, const int userPin = 2345) {
        std::cout << "Enter your PIN: ";
        std::cin >> guessPin;

        while (guessPin != userPin) {
            std::cout << "Incorrect PIN. Please try again: ";
            std::cin >> guessPin;
        }

        std::cout << "PIN accepted. Welcome to your bank account!" << std::endl;
    }

    // the Bank
    
    void showMenu(int userSavings) {
        std::cout << "\nCurrent Balance: $" << userSavings << std::endl;
        std::cout << "Enter 1 for Deposit, 2 for Withdraw, or 3 to Exit." << std::endl;
    }

    // deposit function
    
    void forDeposit(int& userSavings) {
        int depositAmount;
        std::cout << "How much would you like to deposit?" << std::endl;
        std::cin >> depositAmount;

        if (depositAmount > 0) {
            userSavings += depositAmount;
            std::cout << "$" << depositAmount << " has been deposited successfully." << std::endl;
        } else {
            std::cout << "Invalid deposit amount. Please enter a positive number." << std::endl;
        }
    }

    // withdraw function
    void forDraw(int& userSavings) {
        int userWithdraw;
        std::cout << "How much would you like to withdraw?" << std::endl;
        std::cin >> userWithdraw;

        if (userWithdraw > userSavings) {
            std::cout << "insufficient balance in your account." << std::endl;
        } else if (userWithdraw <= 0) {
            std::cout << "Invalid withdrawal amount. Please enter a positive number." << std::endl;
        } else {
            userSavings -= userWithdraw;
            std::cout << "You have this amount left: $" << userSavings << std::endl;
        }
    }
};

int main() {
    bankAccount myAccount;
    int pinGuess;
    int savings = 1000;
    int option;

    myAccount.checkPin(pinGuess);

    
    while (true) {
        myAccount.showMenu(savings);
        std::cin >> option;

        if (option == 1) {
            myAccount.forDeposit(savings);
        } else if (option == 2) {
            myAccount.forDraw(savings);
        } else if (option == 3) {
            std::cout << "Thank you for banking with us. Goodbye!" << std::endl;
            break; 
        } else {
            std::cout << "Invalid option. Please try again." << std::endl;
        }
    }

    return 0;
}