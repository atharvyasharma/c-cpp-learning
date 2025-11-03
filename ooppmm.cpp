#include<iostream>
using namespace std;
class Base
{
   public:
   void walk(){
   cout<<"I can walk"<<endl;
}
};
class Intermidiate1: public Base
{
    public:
    void talk(){
   cout<<"I can talk"<<endl;
}
};
class Intermidiate2: public Base
{
    public:
    void sing(){
   cout<<"I can sing"<<endl;
}
};
class Child: public Intermidiate1 :public Intermidiate2
public: 
void run(){
    cout<< "I can run"<<endl;
}
int main()
{
    Child yeahbase;
    yeahbase.talk();
    yeahbase.sing();
    yeahbase.walk();
    yeahbase.run();
    return 0;
    
}