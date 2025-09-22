#include<stdio.h>
int main (){
    int n,sum=0;
while(1){
    scanf("%d",&n);
    if(n==-999) break;
    sum+=n;
}
printf("Sum=%d",sum);
return 0;

}
