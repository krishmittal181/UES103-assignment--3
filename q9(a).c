#include<stdio.h>
int main(){


int fact=1, n,i; scanf("%d",&n);
for(i=1;i<=n;i++) fact*=i;
printf("Factorial=%d",fact);
return 0;
}
