#include<stdio.h>
int main(){
    int n,i,count=0;
for(i=0;i<20;i++){ scanf("%d",&n); if(n%2==0) count++; }
printf("Even numbers = %d",count);
 return 0;
}