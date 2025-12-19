#include <iostream>
using namespace std;

int main() {
    int age, height;
    long long bounty;
    string character;

    cout << "Enter your age: ";
    cin >> age;

    if (age > 60) {
        character = "Brook";
    }
    else if (age <= 25) {
        cout << "Enter your height: ";
        cin >> height;

        if (height < 100) {
            character = "Chopper";
        }
        else if (height < 180) {
            character = "Usopp";
        }
        else { // height >= 180
            cout << "Enter your bounty: ";
            cin >> bounty;

            // แก้ตรงนี้
            if (bounty > 1100000000)
                character = "Zoro";
            else
                character = "Sanji";
        }
    }
    else { // age 26 - 60
        cout << "Enter your bounty: ";
        cin >> bounty;

        if (bounty > 500000000)
            character = "Jinbe";
        else
            character = "Franky";
    }

    cout << "Your character = " << character << endl;
    return 0;
}