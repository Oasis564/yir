#include <iostream>
#include <string>
using namespace std;

int main() {
    string name, city;
    int age;
    char choice;

start:
    cout << "Enter your name: ";
    cin >> name;

    cout << "Enter your age: ";
    cin >> age;

    cout << "Enter your city: ";
    cin >> city;

    // Nested loop
    for (int i = 1; i <= 1; i++) {
        for (int j = 1; j <= 1; j++) {

            if (age >= 18) {
                cout << "\n" << name << " from " << city
                    << " is eligible for a Voter ID." << endl;
            }
            else {
                cout << "\n" << name << " from " << city
                    << " is NOT eligible for a Voter ID." << endl;
                cout << "You must be 18 or older." << endl;
            }
        }
    }

    cout << "\nDo you want to check another person? (y/n): ";
    cin >> choice;

    if (choice == 'y' || choice == 'Y') {
        goto start;
    }

    cout << "\nProgram ended." << endl;

    return 0;
}