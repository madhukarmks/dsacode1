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
//reference
void change(cricketer& c)
{
    c.name="mohit";
}

// by pointer

void changes(cricketer* c)
{
    (*c).name="sohit";
}


int main()
{
  cricketer c1("Rohit Sharma",20000,67);
  cricketer c2("SKY",15000,70);
  cricketer* p1=&c1;
  cout<<(*p1).name<<endl;
     //mofify
    p1->run=25000;
    cout<<c1.run<<endl;
    change(c2);
    cout<<c2.name<<endl; 
    changes(&c2);
    cout<<c2.name<<endl;



}