#include <iostream>
using namespace std;

class Bank
{
private:
    float bankBalance;
    string password;

public:
    string bankName = "SBI", IFSCCode = "SBI123", Branch = "Vijay Nagar", name;
    int accNo, cID;

    // methods
    Bank(string inputName, int inputAccNo, int inputCID, float inputBankBalance, string inputPassword)
    {
        name = inputName;
        accNo = inputAccNo;
        cID = inputCID;
        bankBalance = inputBankBalance;
        password = inputPassword;
    }

    void bankInfo()
    {
        cout << "Name : " << name << endl;
        cout << "Acc : " << accNo << endl;
        cout << "C Id. : " << cID << endl;
        cout << "Bank Name : " << bankName << endl;
        cout << "IFSC Code : " << IFSCCode << endl;
        cout << "Branch : " << Branch << endl;
    }

    void balanceEnquiry()
    {
        cout << "Your current balance is : " << bankBalance << endl;
    }

    void deposit()
    {
        float amount;

        cout << "Enter amount: " << endl;
        cin >> amount;

        if (amount > 0)
        {
            bankBalance += amount;
            balanceEnquiry();
        }
        else
        {
            cout << "Enter a valid amount" << endl;
        }
    }

    void withdraw()
    {
        float amount;

        cout << "Enter amount: " << endl;
        cin >> amount;

        if (amount > 0 && amount <= bankBalance)
        {
            bankBalance -= amount;
            balanceEnquiry();
        }
        else if (amount > bankBalance)
        {
            cout << "Insufficient Balance" << endl;
        }
        else
        {
            cout << "Enter a valid amount" << endl;
        }
    }

    friend void matchPassword(Bank obj);

};

// ======================================================

void methods(Bank obj)
{
    int option;

    do
    {
        cout << "Select an option: " << endl;
        cout << "1. Bank Info" << endl;
        cout << "2. Balance Enquiry" << endl;
        cout << "3. Deposit" << endl;
        cout << "4. Withdraw" << endl;
        cout << "5. Exit" << endl;

        cin >> option;

        cout << "=======================" << endl;
        switch (option)
        {
        case 1:
            obj.bankInfo();
            break;

        case 2:
            obj.balanceEnquiry();
            break;

        case 3:
            obj.deposit();
            break;

        case 4:
            obj.withdraw();
            break;

        case 5:
            cout << "ThankYou for Banking with us." << endl;
            break;

        default:
            cout << "Enter valid option." << endl;
            break;
        }
        cout << "=======================" << endl;

    } while (option != 5);
}

// ======================================================

void matchPassword(Bank obj)
{
    string password;
    int count=0;
    do
    {
        cout << "Enter your Password: " << endl;
        cin >> password;
        count++;

    } while (password != obj.password);

    cout << "Login Successfully." << endl;
}

// ======================================================

void login(Bank arr[], int len)
{
    int id;
    int match = 0;

    do
    {
        cout << "Enter your id: " << endl;
        cin >> id;

        for (int i = 0; i < len; i++)
        {
            if (id == arr[i].cID)
            {
                matchPassword(arr[i]);
                cout << "=======================" << endl;
                methods(arr[i]);
                match = 1;
            }
        }

    } while (match != 1);
}

// ======================================================

Bank signup()
{
    string inputName;
    int inputAccNo;
    int inputCID;
    float inputBankBalance = 0;
    string inputPassword;

    cout << "Enter your name: " << endl;
    cin >> inputName;

    cout << "Enter your Account number: " << endl;
    cin >> inputAccNo;

    cout << "Enter your C. Id.: " << endl;
    cin >> inputCID;

    cout << "Enter your Password: " << endl;
    cin >> inputPassword;

    Bank obj(inputName, inputAccNo, inputCID, inputBankBalance, inputPassword);

    return obj;
}

// ======================================================

void display(Bank arr[], int len)
{
    int option;

    cout << "=======================" << endl;
    cout << "Select an option: " << endl;
    cout << "1.Sign Up" << endl;
    cout << "2.Log In" << endl;
    cout << "=======================" << endl;

    cin >> option;

    switch (option)
    {
    case 1:
        cout << "=======================" << endl;
        arr[len] = signup();
        cout << "Your account is created successfully" << endl;
        len++;
        display(arr, len);
        break;
        
    case 2:
        cout << "=======================" << endl;
        login(arr, len);
        break;

    default:
        cout << "Enter valid option" << endl;
        display(arr, len);
        break;
    }
    // cout << "=======================" << endl;
}

// ======================================================
// ======================================================

int main()
{
    Bank c1("Kanhaiya", 1234, 1, 149.8, "Kanhaiya@123");
    Bank c2("Ashwin", 1235, 2, 149.9, "Ashwin@123");
    Bank c3("Pawan", 1236, 3, 149.9, "Pawan@123");

    Bank allC[] = {c1, c2, c3};
    //              0   1   2
    int cCount = sizeof(allC) / sizeof(allC[0]);

    display(allC, cCount);

    return 0;
}