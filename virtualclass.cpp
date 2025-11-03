#include <iostream>
using namespace std;

class A{
public:
     virtual void show(){ 
        cout <<"Class A"<< endl;
     }
     void display(){
        cout <<"Display function of class A"<< endl;
     }
};
class B : public A{
public:
    void show() override{ 
        cout<<"This is class B"<<endl;
    }
    void display(){
        cout << "Display function of class B" << endl;
    }
};
    int main(){
    A *ptr;
    A objA;
    B objB;

    ptr = &objA;
    ptr->show();      
    ptr->display();

    ptr = &objB; 
    ptr->show();      
    ptr->display();
    return 0;
}
