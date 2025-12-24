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
class bus{
    public:
    void printl()
    {
        cout<<"this is bus class"<<endl;
    }
};

class car:public vehicle,public bus{//this is derived class or child class that access the data of two parent class
     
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
class fourwheeler:public vehicle{
public:
        fourwheeler(string name, int no) : vehicle(name, no)
        {

        }
      void wheeler()
      {
        cout<<"this is fourwheeler"<<endl;
      }
};


int main()
{
  fourwheeler c("jrewour",2572430);
  car c1("jrewour",2572430);

   
   c.print();
   c1.print_data();
   c1.printl();
   c.wheeler();

}