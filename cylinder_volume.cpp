#include <iostream>
using namespace std;

class Cylinder {
private:
    double radius;
    double height;
public:
    void readDimensions() {
        cout << "Enter radius (r): ";
        cin >> radius;
        cout << "Enter height (h): ";
        cin >> height;
    }
    double volume() const {
        const double PI = 3.141592653589793;
        return PI * radius * radius * height;
    }
    void displayVolume() const {
        cout << "Volume of the open cylinder = " << volume() << endl;
    }
};

int main() {
    Cylinder c;
    cout << "OPEN CYLINDER VOLUME CALCULATOR\n";
    c.readDimensions();
    c.displayVolume();
    return 0;
}
