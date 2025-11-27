#include <iostream>
#include <string>
using namespace std;

struct Employee {
    string name;
    string number;   // use string to allow leading zeros
    string location;
    string address;
};

int main() {
    const int N = 20;
    Employee staff[N];

    cout << "Please enter details for " << N << " employees.\n";
    cout << "(For each employee enter: Name, EmployeeNumber, Location, Address)\n\n";

    // Input loop
    for (int i = 0; i < N; ++i) {
        cout << "Employee " << i + 1 << " Name: ";
        getline(cin, staff[i].name);

        cout << "Employee " << i + 1 << " Number: ";
        getline(cin, staff[i].number);

        cout << "Employee " << i + 1 << " Location: ";
        getline(cin, staff[i].location);

        cout << "Employee " << i + 1 << " Address: ";
        getline(cin, staff[i].address);

        cout << "--------------------------\n";
    }

    // Output loop
    cout << "\n---- EMPLOYEE DETAILS ----\n";
    for (int i = 0; i < N; ++i) {
        cout << "\nEmployee " << (i + 1) << ":\n";
        cout << "Name: " << staff[i].name << endl;
        cout << "Employee Number: " << staff[i].number << endl;
        cout << "Location: " << staff[i].location << endl;
        cout << "Address: " << staff[i].address << endl;
    }

    return 0;
}
