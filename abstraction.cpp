#include<iostream>
#include<string>
using namespace std;
class car {
    bool startengine;
    public:
    void start (){
        startengine=true;
        cout<<"my car engine was started"<<endl;

    }

    void drive (){
        if (startengine){ 
            cout<<"you are ready to drive his car"<<endl;

        }
        else{
            cout<<"you can ready to drive but not a car donkey wheel"<<endl;
        }
    }

};

int main(){
car c;
c.start();
c.drive();


}