#include<iostream>
using namespace std;
class Base
{
   public:
   void walk(){
   cout<<"I can walk"<<endl;
}
};
class Intermidiate: public Base
{
    public:
    void talk(){
   cout<<"I can talk"<<endl;
}
};
class Child: public Intermidiate
{
    public:
    void sing(){
   cout<<"I can sing"<<endl;
}
};
int main()
{
    Child yeahbase;
    yeahbase.talk();
    yeahbase.sing();
    yeahbase.walk();
    return 0;
    
}