#include<stdio.h>
int main(){
int l;
int b;
printf("enter your length");
scanf("%d",&l);
printf("enter your breadth");
scanf("%d",&b);
int a; 
a = l*b;
int p;
p = 2*(l+b); 
printf( " a = %d /n" ,a );
printf( "p = %d /n" , p );
if(a>p){
printf("area is greater then perimeter");
}
else if (a<p){
printf("area is less then perimeter ");
}
else {
    printf( "area is eqral to perimeter");
}
    return 0;
}