#include<iostream>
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
void print(person s)
{
        cout<<"the person name is : "<<s.name<<endl;
        cout<<"the person age is : "<<s.age<<endl;
        cout<<"the person sal is : "<<s.sal<<endl;
        cout<<"the person is the owner of the "<<s.comp<<"company"<<endl;
}



int main()
{
  person p("mukesh ambani", 56,9090909,"JIO");
  p.name="mukesh ambani";
  p.age=64;
  p.sal=90000;
  p.comp="jio";
  cout<<p.name<<endl;
  person p1=p;//copy the all data of the othe object
  print(p1);
  person p2(p1);
  print(p2);
}