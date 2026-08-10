//1. a = &d;
//a ek Animal pointer hai.
//d ek Dog object hai.
//&d ka matlab hai Dog object ka address.
//So, a = &d means: a ab Dog ko point kar raha hai.
//2. a->sound();


   // a jis object ko point kar raha hai, uska sound() function call karo.

   // Ab a → Dog ko point kar raha hai, isliye:

 // Dog ka sound() function call hoga, jo "Woof" print karega.


 #include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() {
        cout << "Animal sound" << endl;
    }
};

class Dog : public Animal {
public:
    void sound() {
        cout << "Dog barks" << endl;
    }
};

class Cat : public Animal {
public:
    void sound() {
        cout << "Cat meows" << endl;
    }
};

int main() {
    Animal* a;

    Dog d;
    Cat c;

    a = &d;
    a->sound();

    a = &c;
    a->sound();

    return 0;
}