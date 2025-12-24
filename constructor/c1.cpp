#include<bits/stdc++.h>
using namespace std;

class person{
    public:
    string name;
    int age;
    int sal;
    string comp;

    person()
    {
      cout<<"this is default constructor"<<endl;
    }
};



int main()
{
  person p;
  p.name="mukesh ambani";
  p.age=64;
  p.sal=90000;
  p.comp="jio";
  cout<<p.name<<endl;
  

}