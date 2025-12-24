#include<iostream>
using namespace std;

class distances{

    public:

    int feet;
    int inch;

    distances(int feet,int inch)
    {
           this->feet=feet;
           this->inch=inch;
    }

    distances operator-()
    {
      feet--;
      inch--;
      cout<<"feet and inch and their decrement "<<feet<<"'"<<inch<<endl; 
    }
};


int main()
{
  distances d(8,9);

  -d;

}