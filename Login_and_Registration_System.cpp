#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class User{
    public:
    string username;
    string password;

    void registerUser(){
        cout << "\nRegistration\n";

        cout << "Enter Username: ";
        cin >> username;

        cout << "Enter Password: ";
        cin >> password;

        ofstream file("users.txt", ios::app);

        file << username << " " << password << endl;

        file.close();

        cout << "Registration Successful!\n";
    }

    void loginUser(){
        cout << "\nLogin\n";

        string user, pass;
        bool found = false;

        cout << "Enter Username: ";
        cin >> user;

        cout << "Enter Password: ";
        cin >> pass;

        ifstream file("users.txt");

        while (file >> username >> password)
        {
            if (user == username && pass == password)
            {
                found = true;
                break;
            }
        }

        file.close();

        if (found)
        {
            cout << "\nLogin Successful!\n";
            cout << "Welcome " << user << endl;
        }
        else
        {
            cout << "\nInvalid Username or Password!\n";
        }
    }
};

int main()
{
    User user;
    int choice;

    do
    {
        cout << "\nMENU\n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            user.registerUser();
            break;
        case 2:
            user.loginUser();
            break;
        case 3:
            cout << "Thank You!\n";
            break;
        default:
            cout << "Invalid Choice!\n";
        }

    } while (choice != 3);

    return 0;
}