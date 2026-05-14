/*Create a Project to demonstrate an ATM Banking Application which will help to get to know the bank information..
 The Project should contain all the necessary requirements i.e A Program should use the concept of OOP.
 (compulsory :Constructor),Make use of scope resolution operator, Loops, ConditionalStatements, Whichever is required.*/

#include <iostream>
#include <ctime>         
using namespace std;

class ATM {
	private:
	    int pin;
	    float balance;
	    const float startingBalance;

	public:
    	ATM():startingBalance(60000), balance(20000), pin(12345) {}

    bool verifyPIN(int enteredPIN) 
	{
        return enteredPIN == pin;
    }

    void displayBalance() {
        cout << "\n----- Account Balance -----" << endl;
        cout << "Starting Balance: Rs. " << startingBalance << endl;
        cout << "Current Balance : Rs. " << balance << endl;
        cout << "---------------------------" << endl;
    }

    void deposit(float amount) 
	{
        if (amount > 0) 
		{
            balance += amount;
            cout << "\nAmount Rs. " << amount << " Deposited Successfully! " << endl;
            displayBalance();
        } 
		else 
		{
            cout << "Invalid deposit amount" << endl;
        }
    }

    void withdraw(float amount) 
	{
        if (amount <= balance) 
		{
            balance -= amount;
            cout << "\nAmount Rs." << amount << " Withdrawn Successfully! " <<endl;
            displayBalance();
        } 
		else 
		{
            cout << "\n----- Withdrawal Failed -----" << endl;
            cout << "Insufficient Available Balance in your account"  << endl;
            displayBalance();
        }
    }
};

void displayWelcomeScreen() 
{
    time_t now = time(0);
    char* dt = ctime(&now); 
    cout << "=============================================\n";
    cout << "       Welcome to ATM Banking System      \n";
    cout << "=============================================\n";
    cout << "Current Date & Time: " << dt;
    cout << "=============================================\n";
}

void displayMainMenu() 
{
    cout << "\n1. Enter ATM PIN\n";
    cout << "2. Help\n";
    cout << "Enter your choice: ";
}

void displayHelp() 
{
    cout << "\n=========== HELP SCREEN ===========\n";
    cout << "You must have correct pin number to access this account.\n";
    cout << "See your bank representative for assistance during bank opening hours.\n";
    cout << "Thanks for,Your choice today!!\n";
    cout << "==================================== \n";
}

void displayBankingMenu() 
{
    cout << "\n========= ATM Main Menu Screen =========\n";
    cout << "Enter [1] To Deposit Cash\n";
    cout << "Enter [2] To Withdraw Cash\n";
    cout << "Enter [3] To Balance Inquiry\n";
    cout << "Enter [4] To Exit ATM\n";
    cout << "Enter your choice: ";
}

int main() 
{
    ATM atm; 
    int choice;

    displayWelcomeScreen();

    displayMainMenu();
    cin >> choice;

    if (choice == 1) 
	{
        int enteredPIN;
        cout << "\nEnter Your ATM PIN Number![Only one attempt is allowed]: ";
        cin >> enteredPIN;

        if (!atm.verifyPIN(enteredPIN)) 
		{
            cout << "\nYou had made your attempt which failed!!!No More attempts allowed!! Sorry!!!" << endl;
            return 0; 
        }

        
        int operation;
        do {
            displayBankingMenu();
            cin >> operation;

            switch (operation) 
			{
                case 1: {
                    float depositAmt;
                    cout << "present avaliable balance : Rs.20000\n";
                    cout << "Enter amount to deposit: Rs. ";
                    cin >> depositAmt;
                    atm.deposit(depositAmt);
                    break;
                }
                case 2: {
                    float withdrawAmt;
                    cout << "Enter amount to withdraw: Rs. ";
                    cin >> withdrawAmt;
                    atm.withdraw(withdrawAmt);
                    break;
                }
                case 3:
                    atm.displayBalance();
                    break;
                case 4:
                    cout << "Thank you for banking with us!" << endl;
                    break;
                default:
                    cout << "Invalid choice. Try again.\n";
            }
        } while (operation != 4);

    } 
	else if (choice == 2) 
	{
        displayHelp();
    }
	else if (choice == 3) 
	{
        cout << "Exiting. Thank you!" << endl;
    } 
	else 
	{ 
        cout << "Invalid choice. Exiting." << endl;
    }

    return 0;
}
