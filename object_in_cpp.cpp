#include<iostream>
using namespace std;
class Demo
{
  public:
  Demo()
{
 cout<<"hello";
}
 Demo(int a,char c)
 {
 cout<<" World";
}
};
int main()
{
  Demo d1,d2('a','c');
  return 0;
}