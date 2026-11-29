#include <iostream>
using namespace std;
int main (){
 int n;
 cout << " enter your number ";
 cin >> n;
 int f = 0;
for (int i = 1; i < n; i++) { 
if( n % i == 0){

    cout << i << " "; f = i;

}
}
cout << endl << f ;
    return 0;
}
