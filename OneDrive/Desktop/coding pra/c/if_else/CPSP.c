#include<stdio.h>
int main(){
int cp,sp;
printf ("enter your cost price :");
scanf("%d",&cp);
printf("enter your selling price :");
scanf("%d",&sp);
if(cp<sp){
    printf("profit");
}
if(cp>sp){
    printf("loss");
}
if(cp==sp){
    printf("no loss no profit");
}
    return 0;
}