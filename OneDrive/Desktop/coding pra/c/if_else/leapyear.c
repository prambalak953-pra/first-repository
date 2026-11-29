#include<stdio.h>
int main(){
int x;
printf("enter year :");
scanf("%d",&x);
if(x%4==0){
printf("leap year");
}
else{
    printf("not leap year");
}
    return 0;

}