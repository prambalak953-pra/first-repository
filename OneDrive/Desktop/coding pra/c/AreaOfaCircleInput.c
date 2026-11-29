#include <stdio.h>
int main(){
    float radius;
    printf("Enter radius");
    scanf("%f",&radius);     //yaha par scanf ka matlab user se input lena hai bar bar cod change nahi karte hai 
    float pi = 3.1415;
    float area = pi*radius*radius;
    printf ("the area of circle is : %f",area);
    return 0;
}