#include<iostream>
using namespace std;
int main (){
int n;
int i = 1;
int count = 0;
cout << "Enter Number";
cin >> n;
while (i <= n){
  if ( n % i == 0){
      count = count + 1;
  }
    i++;
    }
 if ( count == 2){
    cout << "prime number"; 
 }
else 
cout << "not prime number";
    return 0;
}