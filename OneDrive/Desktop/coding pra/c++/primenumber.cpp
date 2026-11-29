#include<iostream>
using namespace std;
int main(){
int i;
int n;
int count = 0;
cout<<"enter number ";
cin >> n;
for(i = 1; i <= n ; i++){
    if(n%i == 0){
        count++;
      } 
    }
    if(count == 2)
    cout << " prime number ";
    else
    cout << " not prime number";
    return 0;
}