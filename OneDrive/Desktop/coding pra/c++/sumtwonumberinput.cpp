#include <iostream>
using namespace std;
int main(){
    float x;
    float y;
    cout<< "enter your first number : "; // << = stream insertion Operator; >> = extraction operator;
    cin>>x;  // yaha par 'cin>>x;' matlab cin(user) se input lekar 'x' me put kardo;
    cout<< "enter your second number :                                                ";
    cin>>y;
    float c;
    c = x + y;
    cout<< "your sum : ";
    cout<<c<<endl;

    return 0;
}