#include<stdio.h>
int main(){
    int n, min=99999, max=-99999;
for(int i=0;i<5;i++){ scanf("%d",&n);
if(n<min) min=n; if(n>max) max=n; }
printf("Range: %d to %d",min,max);
    return 0;
}