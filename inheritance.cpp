#include <iostream>
using namespace std;

// Parent class
class Father {
public:
    string eyeColor = "Brown";
    string hairColor = "Black";
    string height = "6 feet";
};

// Child class inherits from Father
class Son : public Father {
public:
    void showEyeColor() {
        cout << "My father's eyes are: " << eyeColor << endl;
        cout << "My eyes are also: " << eyeColor << endl;
    }

    void showHairColor() {
        cout << "My father's hair is: " << hairColor << endl;
        cout << "My hair is also: " << hairColor << endl;
    }

    void showHeight() {
        cout << "My father is: " << height << endl;
        cout << "I am also: " << height << endl;
    }
};

int main() {
    Son me;

    me.showEyeColor();
    me.showHairColor();
    me.showHeight();

    return 0;
}