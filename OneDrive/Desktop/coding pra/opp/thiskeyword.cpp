#include<iostream>
using namespace std;
class Student{
public:
    string name;
    int rollno;
    float cgpa;
    // Student(string name, int rollno,float cgpa){  // jab kai variable local me hota hai to global variable me change nahi hota hai jaise string name local me hai to name = name karne par vah self equal ho jayega ok
    //     name = name;
    //     rollno = rollno;
    //     cgpa = cgpa;

    // } 
     Student(string name, int rollno,float cgpa){  // this is called constructor;
       this-> name = name;
       this-> rollno = rollno;
        this-> cgpa = cgpa;
    }
    Student(){
        //this is called default constructor;
    }
    void print(){   // this is called class inside function 
        cout << name<<" "<<rollno <<" "<<cgpa<<endl;
    }
};
void print(Student p){  //this is called function
    cout << p.name<<" "<<p.rollno<<" "<<p.cgpa<<" "<<endl;
}
int main(){
    Student p3("rambalak prajapati",1103,7.3);
    p3.print();
   Student p2{"ankit",1104,9.7};
   p2.print();
   Student p1;
   p1.name = "pankaj";
   p1.rollno = 5534;
   p1.cgpa = 6.5;
   print(p1);
}