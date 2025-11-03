#include<iostream>
using namespace std;
class Base
{
   public:
   int age;{
   cout<<"My age is:"<<age<<endl;}
   void walk(){
   cout<<"I can walk "<<endl;
}
   
};
class Child: public Base
{
    public:
    void talk(){
   cout<<"I can talk"<<endl;
}
};
int main()
{
    Child yeahbase;
    yeahbase.talk();

   yeahbase.age=3;
    yeahbase.walk();
    return 0;
    
}