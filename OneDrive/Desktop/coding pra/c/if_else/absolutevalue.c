#include <stdio.h>
int main(){
int z;
printf("enter your number :");
scanf("%d",&z);
if(z<0){
z=z*(-1);
printf("the absolute value is :%d",z);

}
else{
printf("the absolute value is :%d",z);

}
    return 0;
}