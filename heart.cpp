#include <iostream>
#include <windows.h>   // For Sleep()
#include <string>
using namespace std;

void heartSmall() {
    cout << "  **   **  \n";
    cout << " ***** ***** \n";
    cout << "*************\n";
    cout << " *********** \n";
    cout << "   *******   \n";
    cout << "     ***     \n";
}

void heartBig() {
    cout << "  ***     ***  \n";
    cout << " *****   ***** \n";
    cout << "****************\n";
    cout << " **************** \n";
    cout << "   ************   \n";
    cout << "     ********     \n";
    cout << "        ***       \n";
}

int main() {
    string name;

    cout << "Enter your girlfriend's name: ";
    getline(cin, name);

    // Heart beating animation
    for (int i = 0; i < 10; i++) {
        system("cls");
        heartSmall();
        Sleep(300);

        system("cls");
        heartBig();
        Sleep(300);
    }

    system("cls");

    cout << "Dear " << name << " \n\n";
    cout << "This heart beats only for you.\n";
    cout << "Every line of my code,\n";
    cout << "every logic I write,\n";
    cout << "has you hidden inside it \n\n";
    cout << "You are my favorite constant\n";
    cout << "in this ever changing world.\n\n";
    cout << "— Yours forever \n";

    cout << "\nPress Enter to exit...";
    cin.get();
    return 0;
}
