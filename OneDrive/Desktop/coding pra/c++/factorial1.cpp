#include<iostream>
using namespace std;
int main(){
int n;
int fact = 1;
cout << " enter your factorial" << endl;
cin >> n;
for ( int i = 1; i <= n; i++){
     cout << i<< "*";
     fact = fact*i;
}
cout << endl << " fact = "<< fact;
    return 0;
}