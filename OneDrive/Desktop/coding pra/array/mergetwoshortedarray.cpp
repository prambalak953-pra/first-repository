#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int a[] = {23,34,43,64,68,78,90};
    int b[] ={10,23,45,67,89};
    int m = sizeof(a)/4;
    int n = sizeof(b)/4;
    int c[m+n];
    int i = 0,j=0,k = 0;
    while(i<m && j<n){
        if(a[i]<b[j]){
            c[k] = a[i];
            k++;
            i++;
        }
        else { // b[j]<a[i]
         c[k] = b[j];
         k++;
         j++;
    } 
}
    while(i<m){
        c[k++]=a[i++];
    }
    while(j<n)
    c[k++] = b[j++];
    for(int i = 0; i<m+n;i++){
        cout<<c[i]<<" ";
    }
    
}