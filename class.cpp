#include<bits/stdc++.h>
using namespace std;

class student{
     public:
   string stname;
   int rollno;
   float marks;
  
           student(string name,int roll,float mark)
           {
        
                stname=name;
                rollno=roll;
                marks =mark;
               
                cout<<this->stname<<" "<<this->marks<<" "<<this->rollno<<endl;
           }
           student()
           {

           }


};


 void print(student s)//passing object
 {
    cout<<s.stname<<" "<<s.marks<<" "<<s.rollno<<endl;
 }

int main()
{
   student s("madhukar kumar",134,98.5);
   
   student s1;
   s1.stname="rakul";
   s1.rollno=143;
  // s1.marks=189;
  // cin>>s1.marks;
   cout<<s1.rollno;
    student s2;
   s2.stname="mukul";
   s2.rollno=143;
   s2.marks=189;
   cout<<s2.rollno;
   print(s1);

   
}