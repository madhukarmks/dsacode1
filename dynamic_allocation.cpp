#include<iostream>
using namespace std;

class cricketer{

    public:
      string name;
      int run;
      int avg;
          
       cricketer(string name,int run, int avg)
       {
           this->avg=avg;
           this->name=name;
           this->run=run;
       }
};


int main()
{
  cricketer c1("Rohit Sharma",20000,67);
  cricketer* c2=new cricketer("SKY",15000,70);

  // int *ptr=new int(75924379);
  // cout<<ptr<<endl;
  // cout<<*ptr<<endl;

  cout<<c2->name<<" "<<c1.name<<endl;
  c2->name="sohit";
  cout<<c2->name<<endl;
}