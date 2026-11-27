/*wap to print revers at a given number*/
# include <stdio.h>
int main(){
int a,r=0;
printf("enter a number:-");
scanf("%d",&a);
while(a!=0){
r=r*10;
r= r+(a%10);
a=a/10;
}
printf(" revers is = %d\n",r);
    return 0;
} 

