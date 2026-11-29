#include<iostream>
using namespace std;
int main (){
int n;
int i=1;
cout << " please Enter your number ";
for ( i ; i < n ; i++){
    if (n % i == 0){
        cout << "even number " << i;
    }
    else {
        cout << "odd number" << i;
    }
}

return 0;
}