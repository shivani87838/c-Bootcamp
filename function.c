/*#include<stdio.h>
void add(int,int);
int main(){
    int a,b;
    printf("Enter two no:");
    scanf("%d%d",&a,&b);
     add(a,b);
}
void add(int x,int y)
{
    int z;
    z=x+y;
    printf("Sum is %d",z);
}*/
/*#include<stdio.h>
int add(int,int);
int main(){
    int s,a,b;
    printf("Enter two numbers:");
    scanf("%d%d",&a,&b);
    s=add(a,b);
    printf("Sum is %d",s);
    return 0;
}
int add(int x,int y){
    int z;
    z=x+y;
    return z;
}*/
/*#include<stdio.h>
int intrest(int,int,int);
int main(){
    int p,r,t,s;
    printf("enter the principle,rate and time:");
    scanf("%d%d%d",&p,&r,&t);
    s=intrest(p,r,t);
    printf("intrest is %d",s);
    return 0;
}
int intrest(int a,int b,int c){
    int i;
    i=(a*b*c)/100;
    return i;
}*/
/*#include<stdio.h>
int check(int);
int main(){
    int x,s;
    printf("enter a no:");
    scanf("%d",&x);
    s=check(x);
    if(s==1)
    printf("EVEN NUMBER");
    else
    printf("odd no");
    return 0;
}
int check(int a){
    if(a%2==0)
    return 1;
    else 
    return 0;
}*/
/*#include<stdio.h>
void Odd(int);
int main(){
    int n;
    printf("enter a no:");
    scanf("%d",&n);
    Odd(n);
    return 0;
}
void Odd(int num){
    int i;
    for(i=1;i<=num;i++)
    {
        printf("%d\n",2*i-1);
    }
}
*/
/*#include<stdio.h>
int fact (int);
int main(){
    int n,f;
    printf("enter a no:");
    scanf("%d",&n);
    f=fact(n);
    printf("factorial is %d",f);
    return 0;
}
int fact(int num)
{
    int factorial=1;
    int i;
    for(i=1;i<=num;i++)
    factorial=factorial*i;
    return factorial;
}*/
/*#include<stdio.h>
int combo(int ,int);
int main(){
    int n,r,s;
    printf("Enter the n items and r selected at a time:");
    scanf("%d%d",&n,&r);
    s=combo(n,r);
    printf("No of combination is %d",s);
    return 0;
}
int combo(int a ,int b){
    int c,i,j,fact=1;
    for(i=1;i<=a;i++){
        fact =fact*i;
    }
    for(j=1;j<=b;j++){
        fact=1;
        fact=fact*j;
    }
    c=i/(j*j*i);
    return c;
}*/
/*#include<stdio.h>
int square(int);
int main(){
    int a,k;
    printf("Enter a no:");
    scanf("%d",&a);
    k=square(a);
    printf("Square is %d",k);
    return 0;
    
}
int square(int x){
    int s;
    s = x*x;
   return s;
}*/
/*#include<stdio.h>
int fact(int num)
{
    int f=1;
    int i;
    for(i=1;i<=num;i++)
    {
    f=f*i;
    }
    return f;
}

int combo(int n,int r){
    return fact(n)/(fact(r)*fact(n-r));
}
void pascal(int n){
    int i,j;
    for(i=0;i<=n;i++){
        for(int k=0;k<n-i;k++)
        printf(" ");
        for(j=0;j<=i;j++){
            printf("%d ",combo(i,j));
        }
        printf("\n");
    }
}
int main(){
    int a;
    printf("Enter a no:");
    scanf("%d",&a);
    pascal(a);
    return 0;
}*/

/*#include<stdio.h>
int check(int ,int);
int main(){
    int a,b,k;
    printf("enter a digit or no:");
    scanf("%d",&a,&b);
    k = check(a,b);
    if(k==1)
    printf("Contain the digit");
    else 
    printf("Not contain the digit");
    return 0;
}
int check(digit,n){
    int rem;
    while(n){
       rem =n%10;
        if(rem==digit)
        return 1;
        n=n/10;

    }
    return 0;
}*/

/*#include<stdio.h>
void primeFactor(int);
int main(){
    int a;
    printf("enter a  no:");
    scanf("%d",&a);
    primeFactor(a);
    return 0;
}
void primeFactor(int n){
    int i;
    for(i=2;n!=1;i++){
        while(n%i==0){
            n=n/i;
            printf("%d,",i);
        }
    }
}*/
/*#include<stdio.h>
int fact(int n){
    int i;
    int f=1;
    for(i=1;i<=n;i++){
    f = f*i;
    }
    return f;
}
int sum(){
    int s;
    s=(fact(1)/1)+(fact(2)/2)+(fact(3)/3)+(fact(4)/4)+(fact(5)/5);
    printf("sum is %d",s);
}
int main(){
    sum();
    return 0;
}*/
/*#include<stdio.h>
void fib(int);
int main(){
    int n;
    printf("Enter the term:");
    scanf("%d",&n);
    fib(n);
    return 0;
}
void fib(int s){
   int prev=0,curr=1,next=0,i;
    printf("1 ");
    if(s==1)
    printf("1 ");
    else{
        for ( i=1; i<=s-1; i++)
        {
            next = prev +curr;
            prev=curr;
            curr=next;
            printf("%d ",next);
        }
    }
}*/




/*#include<stdio.h>
void prime(int ,int);
int main(){
    int a,b;
    printf("Enter two num:");
    scanf("%d%d",&a,&b);
    prime(a,b);
    return 0;
    }
void prime(int n,int m){
  int i,j;
  for(j=n;j<=m;j++)
  {
    for(i=2;i<=j-1;i++)
    {
        if(j%i==0)
        break;
    }
    if(i==j)
    printf("%d ",j);
  }
}*/
#include<stdio.h>
int prime(int);
int main(){
    int num,k;
    printf("enter a num");
    scanf("%d",&num);
    k=prime(num);
    printf("%d",k);
    return 0;
}
int prime(int n)
{
    int i,j;
    for(j=n+1;1;j++)
    {
        for(i=2;i<=j-1;i++)
        {
            if(j%i==0)
            break;
        }
        if(i==j)
        return j;
    }
}






























































































































