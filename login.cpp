#include <iostream>
#include <fstream>
#include <string>
#include <cctype>
using namespace std;

// Username Validation
bool isValidUsername(string username)
{
    if (username.length() < 4)
        return false;

    
    {
       
            return false;
    }
    return true;
}

// Password Validation
bool isValidPassword(string password)
{
    if (password.length() < 8)
        return false;

    bool upper = false, lower = false, digit = false, special = false;

    
    {
        
            upper = true;
        
            lower = true;
        
            digit = true;
        
            special = true;
    }

    return upper && lower && digit && special;
}

// Registration Function
void registerUser()
{
    string username, password;

    cout << "\nEnter Username: ";
    cin >> username;

    if (!isValidUsername(username))
    {
        cout << "Invalid Username!" << endl;
        return;
    }

    cout << "Enter Password: ";
    cin >> password;

    if (!isValidPassword(password))
    {
        cout << "Weak Password!" << endl;
        cout << "Password must contain:\n";
        cout << "- Minimum 8 characters\n";
        cout << "- One Uppercase Letter\n";
        cout << "- One Lowercase Letter\n";
        cout << "- One Digit\n";
        cout << "- One Special Character\n";
        return;
    }

    // Check Duplicate Username
    ifstream infile("users.txt");
    string u, p;

    while (infile >> u >> p)
    {
        if (u == username)
        {
            cout << "Username already exists!" << endl;
            infile.close();
            return;
        }
    }
    infile.close();

    // Save User
    ofstream outfile("users.txt", ios::app);
    outfile << username << " " << password << endl;
    outfile.close();

    cout << "Registration Successful!" << endl;
}

// Login Function
void loginUser()
{
    string username, password;
    bool found = false;

    cout << "\nEnter Username: ";
    cin >> username;

    cout << "Enter Password: ";
    cin >> password;

    ifstream infile("users.txt");
    string u, p;

    while (infile >> u >> p)
    {
        if (u == username && p == password)
        {
            found = true;
            break;
        }
    }

    infile.close();

    if (found)
        cout << "Login Successful! Welcome " << username << endl;
    else
        cout << "Invalid Username or Password!" << endl;
}

// Main Function
int main()
{
    int choice;

    do
    {
        cout << "\n===== LOGIN & REGISTRATION SYSTEM =====" << endl;
        cout << "1. Register" << endl;
        cout << "2. Login" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            registerUser();
            break;

        case 2:
            loginUser();
            break;

        case 3:
            cout << "Thank You!" << endl;
            break;

        default:
            cout << "Invalid Choice!" << endl;
        }

    } while (choice != 3);

    return 0;
}
