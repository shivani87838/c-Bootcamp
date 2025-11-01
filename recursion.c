/*#include<stdio.h>
void square(int);
int main()
{
    int num;
    printf("Enter a no:");
    scanf("%d",&num);
    square(num);
    return 0;
}
void square(int n)
{
    if(n>0)
    {
    square(n-1);
    printf("%d ",n*n);
    }
}*/
/*#include<stdio.h>
void reverse (int);
int main(){
    int num;
    printf("enter a no:");
    scanf("%d",&num);
    reverse(num);
    return 0;
}
void reverse(int n){
    if(n<100 && n>9){
        printf("%d",(n%10)*10+n/10);
    }
}*/
/*#include<stdio.h>
int fact(int);
int main(){
    int num,k;
    printf("enter a no:");
    scanf("%d",&num);
    k = fact(num);
    printf("factorial is %d",k);
    return 0;
}
int fact(int n){
    if(n==1 || n==0)
    return 1;
    return n*fact(n-1);
}*/
/*#include<stdio.h>
void octal(int);
int main()
{
    int num;
    printf("Enter a num:");
    scanf("%d",&num);
    octal(num);
    return 0;
}
void octal(int n){
    if(n>0)
    {
        octal(n/8);
        printf("%d",n%8);
    }
}*/
/*#include<stdio.h>
int fib(int);
int main(){
    int a,i;
    printf("enter a no:");
    scanf("%d",&a);
    for(i=0;i<a;i++)
    printf("%d ",fib(i));
    return 0;
}
int fib(int n)
{
    if(n==1)
     return 1;
    else if(n==0)
      return 0;
    else
       return fib(n-1)+fib(n-2);
}*/