#include <iostream>
#include <string>
#include <cctype>
#include <cstdlib>
#include <ctime>

using namespace std;

// Password Generator Function
string generatePassword(int length)
{
    string characters =
        "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
        "abcdefghijklmnopqrstuvwxyz"
        "0123456789"
        "!@#$%^&*";

    string password = "";

    for (int i = 0; i < length; i++)
    {
        password += characters[rand() % characters.length()];
    }

    return password;
}

// Password Strength Checker Function
void checkPasswordStrength()
{
    string password;

    bool hasUpper = false;
    bool hasLower = false;
    bool hasDigit = false;
    bool hasSpecial = false;

    cout << "\nEnter Password: ";
    cin >> password;

    int score = 0;

    if (password.length() >= 8)
        score++;

    for (char ch : password)
    {
        if (isupper(ch))
            hasUpper = true;
        else if (islower(ch))
            hasLower = true;
        else if (isdigit(ch))
            hasDigit = true;
        else
            hasSpecial = true;
    }

    if (hasUpper)
        score++;
    if (hasLower)
        score++;
    if (hasDigit)
        score++;
    if (hasSpecial)
        score++;

    cout << "\nPassword Analysis\n";
    cout << "-----------------\n";

    cout << "Length (8+): "
         << (password.length() >= 8 ? "Yes" : "No") << endl;

    cout << "Uppercase: "
         << (hasUpper ? "Yes" : "No") << endl;

    cout << "Lowercase: "
         << (hasLower ? "Yes" : "No") << endl;

    cout << "Numbers: "
         << (hasDigit ? "Yes" : "No") << endl;

    cout << "Special Characters: "
         << (hasSpecial ? "Yes" : "No") << endl;

    cout << "\nPassword Strength: ";

    if (score <= 2)
        cout << "Weak";
    else if (score <= 4)
        cout << "Medium";
    else
        cout << "Strong";

    cout << endl;
}

int main()
{
    srand(time(0));

    int choice;

    do
    {
        cout << "\n=================================\n";
        cout << "  CYBER SECURITY PASSWORD TOOLKIT\n";
        cout << "=================================\n";

        cout << "1. Check Password Strength\n";
        cout << "2. Generate Secure Password\n";
        cout << "3. Exit\n";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            checkPasswordStrength();
            break;

        case 2:
        {
            int length;

            cout << "\nEnter Password Length: ";
            cin >> length;

            if (length < 4)
            {
                cout << "Length should be at least 4.\n";
            }
            else
            {
                cout << "\nGenerated Password: ";
                cout << generatePassword(length) << endl;
            }
            break;
        }

        case 3:
            cout << "\nThank you for using the toolkit!\n";
            break;

        default:
            cout << "\nInvalid Choice.\n";
        }

    } while (choice != 3);

    return 0;
}
