#include<bits/stdc++.h>
using namespace std;

class person{
    public:
    string name;
    int age;
    int sal;
    string comp;

    person(string name , int age, int sal, string comp)
    {
        this->age=age;
        this->comp=comp;
        this->name=name;
        this->sal=sal;

        cout<<"the person name is : "<<name<<endl;
        cout<<"the person age is : "<<age<<endl;
        cout<<"the person sal is : "<<sal<<endl;
        cout<<"the person is the owner of the "<<comp<<"company"<<endl;
    }
   
};



int main()
{
  person p("mukesh ambani", 56,9090909,"JIO");
  p.name="mukesh ambani";
  p.age=64;
  p.sal=90000;
  p.comp="jio";
  cout<<p.name<<endl;
  

}