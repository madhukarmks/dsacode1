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
class fourwheeler{
public:
      void wheeler()
      {
        cout<<"this is fourwheeler"<<endl;
      }
};
class car:public vehicle,public fourwheeler{//this is derived class or child class that access the data of two parent class
     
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
  car c("jrewour",2572438990);
   
   c.print();
   c.print_data();
   c.wheeler();

}