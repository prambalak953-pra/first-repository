#include <stdio.h>
int main(){
// int i = 2*3/4+4/4+8-2+5/8;
// printf("%d",i);
int i = 2, j = 3, k, l; // means int i=2;,int j = 3;,int = k;,int = l;
float a, b;
k = i /j * j; // 2 / 3 * 3; yaha par 2/3 = 0 hai because i aur r int hai; again k = 0;
l = j/i*i;
a = i/j*j; // i aur j int hai lakin a float hai;
b = j/i*i;
printf("%d %d %f %f",k,l,a,b);
return 0;
}