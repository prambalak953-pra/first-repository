#include<iostream>
using namespace std;
class Complex{
public:
    int real;
    int imaginari;
    Complex(int real, int imaginari){
    this->real = real;
    this->imaginari = imaginari;
    }
    void print(){
        cout<< real<<" +i"<<imaginari<<endl;
    }
};
int main(){
Complex c1(3,4);  //3+i4
c1.print();
}