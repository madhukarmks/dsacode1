#include<iostream>
using namespace std;

class vehicle{//this is parent class

    protected:
    string name;
    int no;
 public:
    vehicle(string name,int no)
    {
       this->name=name;
       this->no=no;
    }
    void print()
    {
        cout<<"the name of the vehoicle is : "<<name<<endl;
        cout<<"the no of the vehicle is : "<<no<<endl;
    }
};
class car:public vehicle{//this is derived class or child class
     
    public:
    car(string name, int no) : vehicle(name, no) {
        // Constructor of base class is called
    }
    void print_data()
    {
        
        cout<<"the name of the vehoicle is : "<<name<<endl;
        cout<<"the no of the vehicle is : "<<no<<endl;
    }
};


int main()
{
  car c("jrewour",90);
   
   c.print();
   c.print_data();

}