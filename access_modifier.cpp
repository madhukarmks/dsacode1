#include<iostream>
using namespace std;

//protected access modifier is only access by their child class

class vehicle{
    //by default access modifier is private
    private:
    int ide;
    public:
    string  name;
    int model;

     vehicle(int ide, string name,int model )
     {
       this->ide=ide;
       this->name=name;
       this->model=model;

       cout<<"the identification of the vechicle is : "<<ide<<endl;
     }
};
  void priont(vehicle s){
      
      // cout<<"the identification of the vehicle is :"<<s.ide<<endl;**their is the error in this line due to ide is private data member 
       cout<<"the name of the vehicle is : "<<s.name<<endl;
}

int main()
{
   vehicle v(1234,"mod_747",528455);
   //v.ide=85987; private data member is only access in the class 
   v.name="sonita";
   priont(v);

}