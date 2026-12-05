#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

class People {
private:
    string name;
    double height;
    double weight;
    string sex;

public:
    People(string n, double h, double w, string s) {
        name = n;
        height = h;
        weight = w;
        sex = s;
    }

    string calculateBMI() {
        double BodyMassIndex = weight / (height * height);
        bool overweight = false;
        if (sex == "male") {
            if (BodyMassIndex < 20 || BodyMassIndex > 25) {
                overweight = true;
            }
        }
        else if (sex == "female") {
            if (BodyMassIndex < 19 || BodyMassIndex > 25) {
                overweight = true;
            }
        }
        if (overweight) {
            return "overweight";
        }
        else {
            return "normal weight";
        }
    }

    void display() {
        double BodyMassIndex = weight / (height * height);
        cout << name << ", a " << sex << " with BMI of " << BodyMassIndex << " is " << calculateBMI() << endl;
    }
};

int main() {
    People person1("John", 1.9, 100, "male");
    People person2("Jim", 1.7, 94, "male");

    person1.display();
    person2.display();

    return 0;
}