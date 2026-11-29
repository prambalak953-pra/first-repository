#include<iostream>
using namespace std;
class Student{  // User difined data type ;
public:
string name;
int roll;
float cgpa;
   Student(string n, int r, float c){  // this is called constructor;
    name = n;
    roll = r;
    cgpa = c;
   }
   Student(){   // default constructor   // agar hamne pahle ek constructor bana diya hai to hame ek default constructor danana padega yad rakhe;

   }
};
int main(){
    Student x("rambalak",1103,8.4); // ye bhi initialization hai 
    
    cout << x.name<<" "<< x.roll<< " " << x.cgpa<< endl;
    Student y;
    y.name = " ankit rajpoot"; // ye bhi initialization hai'
    y.roll = 2333;
    y.cgpa = 7.6;
    cout << y.name<< " "<< y.roll<< " "<< y.cgpa<< endl;
    
}