#include<stdio.h>
int main(){
    float principal;
    printf("enter principal ");
    scanf("%f",&principal);
    float rate;
    printf("enter rate ");
    scanf("%f",&rate);
    float time;
    printf ("enter time ");
    scanf ("%f",&time);
    float si;
    si = (principal*rate*time)/100;
    printf ("your simple interest : %f",si);

    return 0;
}
