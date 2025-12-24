#include<bits/stdc++.h>
using namespace std;

class car{
  public:
  string name;
  int num;
  int price;

void print(car c)
  {
          cout<<c.name<<" "<<c.num<<" "<<c.price<<endl;
  }
  
    
};
void print(car c)
  {
          cout<<c.name<<" "<<c.num<<" "<<c.price<<endl;
  }
  void change( car c)            //deep copy
  
  {
    c.name="farari";
    cout<<"this is farari"<<c.name<<endl;
  }
int main()
{
   car c1;
   c1.name="toyota";
   c1.num=12434;
   c1.price=700000;
  c1. print(c1);
  print(c1);
  change(c1);
  print(c1);
 c1. print(c1);
}