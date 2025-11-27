#include <iostream>
#include <string>
using namespace std;

int main() {
    double height, weight;
    int age;
    string citizen;
    string criminalRecord;

    cout << "Enter height in feet (e.g. 5.5): ";
    cin >> height;
    cout << "Enter weight in kg: ";
    cin >> weight;
    cout << "Are you a Kenyan citizen? (Y/N): ";
    cin >> citizen;
    cout << "Enter age: ";
    cin >> age;
    cout << "Do you have a criminal record? (Y/N): ";
    cin >> criminalRecord;

    // Normalize answers to uppercase first char
    char cCitizen = toupper(citizen[0]);
    char cCriminal = toupper(criminalRecord[0]);

    if (height >= 5.4 &&
        weight >= 55.0 &&
        cCitizen == 'Y' &&
        age >= 18 &&
        cCriminal == 'N') {
        cout << "Congratulations, Welcome to the Kenya Defense Forces!" << endl;
    } else {
        cout << "Not Qualified, Try Next Time." << endl;
    }

    return 0;
}
