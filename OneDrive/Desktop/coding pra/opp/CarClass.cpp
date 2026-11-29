#include<iostream>
using namespace std;
class Car{
public:
      string name;
      int power;
      float mileage;
      bool isE20Compatible;
      void print(){
          cout <<name<<" "<<power<<" "<<mileage<<" "<<isE20Compatible<<" "; // class inside function;  / cout karne ke liye
      }
      Car(string  n,int  p, float m ,bool  e){  // this is called constructor
         string name = n;
         float mileage = m;
         int power = p;
         bool isE20Compatible = e;
      }
      Car(){   // default constructor ................

      }
      
};
  void print(Car c){ // this is called function;
    cout << c.name<<" " << c.power<<" "<<c.mileage<<" "<<c.isE20Compatible<<endl;
  }
 int main(){
    Car c1;
    c1.name = "kia sonet";
    c1.power = 200;
    c1.mileage = 7.8;
    c1.isE20Compatible = true;
    print(c1);
    Car c2 = {"toyota fortunar",200,9.6,true};
    c2.print();
    Car c3("mahindra",230,8.9,true);
 }