#include<stdio.h>
int main (){
int x,n,i,res=1; scanf("%d %d",&x,&n);
for(i=1;i<=n;i++) res*=x;
printf("%d^%d=%d",x,n,res);
return 0;
}