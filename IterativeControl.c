/*#include<stdio.h>
int main()
{   
    int i = 1;
    while(i<=10)
    {
        printf("%d\n",i);
        i++;
    }
    
}*/

/*#include<stdio.h>
int main(){
    int n,i=1;
    printf("Enter the no:");
    scanf("%d",&n);
    while (i<=n)
    {
        printf("MySirG\n");
        i++;
    }
    
}*/
/*#include<stdio.h>
int main()
{
    int i,num;
    for(i=1;i<=3;i++)
    {
    printf("Enter a even num:");
    scanf("%d",&num);
        if(num%2==0)
        break;
    }
    if(i==4)
    printf("Game Over");
    else
    printf("You win");
}*/
/*#include<stdio.h>
int main(){
    int x,s=0;
    do{
        printf("enter a no:");
        scanf("%d", &x);
        s=s+x;
    }while(x);
    printf("Sum is %d",s);
}*/

/*#include<stdio.h>
int main()  
{
    int i=1;
    while(i<=10)
    {
    printf("%d ",5*i);
    i++;
    }
    return 0;
}*/
/*#include<stdio.h>
int main(){
    int i,n;
    printf("Enter a num:");
    scanf("%d",&n);
    for(i=1;i<=10;i++)
    {
        printf("%d\n",n*i);
    }
    return 0;
}*/
/*#include<stdio.h>
int main()
{
    int n,s=0,i=1;
    printf("Enter a num");
    scanf("%d",&n);
    while(i<=n)
    {   
        s=s+i*i*i;
        i++;
    
    }
    printf("Sum of cube of first %d  natural no is %d",n,s);
    }*/
/*#include<stdio.h>
int main()
{
    int i,n,f=1;
    printf("Enter a no:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        f=f*i;
    }
    printf("Factorial of %d is %d",n,f);
    return 0;
}*/
/*#include<stdio.h>
int main(){
    int n,i,a=0,b=1,next;
    printf("Enter the term");
    scanf("%d",&n);
    if(n==0)
    printf("0 th term is:0\n");
    else if(n==1)
    printf("First term is :1\n");
    else {
        for(i=2;i<=n;i++)
        next=a+b;
        a=b;
    }
    printf("%d",next);
    
}*/
/*#include<stdio.h>
int main()
{
    int num,rem,rev=0;
    printf("enter two no:");
    scanf("%d",&num);
    while(num!=0)
    {
        rem=(num%10);
        num=(num/10);
        rev=rev*10+rem;
    }
    printf("Reverse is %d",rev);
}*/

#include<stdio.h>
int main(){
    int a,b,i,HCF;
    printf("Enter two num:");
    scanf("%d%d",&a,&b);
    for(i=1;i=a<b?a:b;i++)
    {
        if((a%i)&&(b%i))
         HCF=i;
    }
    printf("%d",HCF);
}