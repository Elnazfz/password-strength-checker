#include <iostream>
#include <string>
#include <cctype>
using namespace std;

// Function to check password strength
int checkStrength(string password) {
    int score = 0;

    if (password.length() >= 8) score++;        // length check
    for (char c : password) {
        if (isupper(c)) score++;                // uppercase
        else if (islower(c)) score++;           // lowercase
        else if (isdigit(c)) score++;           // digit
        else score++;                           // special char
    }
    return score;
}

int main() {
    string password;
    cout << "Enter your password: ";
    cin >> password;

    int strength = checkStrength(password);

    if (strength <= 2) cout << "Password Strength: Weak\n";
    else if (strength <= 4) cout << "Password Strength: Medium\n";
    else cout << "Password Strength: Strong\n";

    return 0;
}