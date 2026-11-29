#include<iostream>
using namespace std;
int main(){
int i  = 1;
 int n;
 int  evensum = 0;
 int oddsum = 0;
 cout << "enter your number";
 cin >> n;
 for (i; i <=n; i++){
    if(n % i == 0){
     evensum = evensum + i;
    }
    else {
   oddsum = oddsum + i;
    }


 }
cout << "even sum : " << evensum;
cout << endl << "oddsum : " << oddsum;
    return 0;
}