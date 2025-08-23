#include <iostream>
#include <fstream>
#include <string>
using namespace std;

const string White = "\033[37m";
const string Red = "\033[31m";
const string Green = "\033[32m";

bool usernameExists(const string& username) 
{
    ifstream file("users.txt");
    string u, p;
    while (file >> u >> p) 
    {
        if (u == username) 
        {
            return true;
        }
    }
    return false;
}

void registerUser() 
{
    string username, password;
    cout <<White << "Enter username: ";
    cin >> username;
    cout <<White << "Enter password: ";
    cin >> password;
    if (username.empty() || password.empty()) 
    {
        cout <<Red << "Error: Username and password cannot be empty.\n";
        return;
    }
    if (usernameExists(username)) 
    {
        cout <<Red << "Error: Username already exists. Try another.\n";
        return;
    }
    ofstream file("users.txt", ios::app);
    file << username << " " << password << endl;

    cout <<Green << "Registration successful!\n";
}

void loginUser() 
{
    string username, password;
    cout <<White << "Enter username: ";
    cin >> username;
    cout <<White << "Enter password: ";
    cin >> password;

    ifstream file("users.txt");
    string u, p;
    bool found = false;

    while (file >> u >> p) 
    {
        if (u == username && p == password) 
        {
            found = true;
            break;
        }
    }

    if (found) 
    {
        cout <<Green << "Login successful. Welcome " << username << "!\n";
    } 
    else 
    {
        cout <<Red << "Invalid username or password.\n";
    }
}

int main() 
{
    int choice;
    do 
    {
        cout <<White << "\n=== Login & Registration System ===\n";
        cout <<White << "1. Register\n";
        cout <<White << "2. Login\n";
        cout <<White << "3. Exit\n";
        cout <<White << "Enter choice: ";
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
                cout <<Green << "Exiting program...\n";
                break;
            default:
                cout <<Red << "Invalid option. Try again.\n";
        }
    } while (choice != 3);

    return 0;
}
