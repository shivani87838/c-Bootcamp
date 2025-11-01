/*#include<stdio.h>
int main()
{
    int a;
    printf("Enter a number");
    scanf("%d",&a);
    if(a>0)
    {
      printf("Positive");
    }
    if(a<=0){
    printf("non-positive");
    }
    return 0;
}*/
/*#include<stdio.h>
int main(){
    int a;
    printf("Enter a number :");
    scanf("%d",&a);
    if(a>0){
        printf("positive");
    }
    else
    printf("Non-positive");
    return 0 ;
}*/
/*#include<stdio.h>
int main(){
    int a;
    printf("Enter a number :");
    scanf("%d",&a);
    a>0?printf("positive"):printf("Non-positive");
    return 0 ;
}*/
/*#include<stdio.h>
int main(){
    int a,b;
    printf("Enter two num:");
    scanf("%d %d",&a,&b);
    if(a>b)
    printf("a is greater ");
    else if(b>a)
    printf("b is greater");
    else
    printf("both the no are same %d",a);
}*/
/*#include<stdio.h>
int main(){
    int a,b,c,d;
    printf("enter a num");
    scanf("%d%d%d",&a,&b,&c);
    d=b*b-4*a*c;
    if(d>0)
    printf("Real and distinct root");
    else if(d==0)
    printf("Equal and real roots");
    else 
    printf("Imaginary roots");
}*/
/*#include<stdio.h>
int main(){
    int year;
    printf("Enter a year");
    scanf("%d",&year);
    if((year%4==0 && year%100!=00 )|| year%400==0)
    printf("Leap year");
    else
    printf("Not a leap year");
    */

   /* int a,b,c,max;
    printf("Enter three no:");
    scanf("%d%d%d",&a,&b,&c);
    max=a;
    if(b>max)
    max=b;
    if(c>max)
    max=c;
    printf("Greatest no is %d",max);
    
return 0;
}*/
#include<stdio.h>
int main(){
    /*int CP,SP,profit ,loss, profitper,LossPer;
    printf("Enter the CP and SP of the product");
    scanf("%d%d",&CP,&SP);
    if(SP>CP){
    profit= SP-CP;
    profitper =(profit/CP)*100;
    printf("Profit =%d",profitper);
    }
    else if (SP<CP)
    {
    loss = CP-SP;
    LossPer = (loss/CP)*100;
    printf("Loss = %d",LossPer);
    }
    else 
    printf("No profit no loss");
    */
  /* int num;
   printf("Enter a num");
   scanf("%d",&num);
   if(num>0)
   printf("positive");
   else if(num<0)
   printf("Negative");
   else
   printf("Zero");
   */
 /* int a,b,c;
  printf("Enter the sides of a triangle");
  scanf("%d%d%d",&a,&b,&c);
  if(a+b>c && b+c>a && c+a>b)
  printf("valid");
  else
  printf("not valid");
  */
  /*char ch ;
  printf("Enter a character");
  scanf("%c",&ch);
  if(ch>='A' && ch<='Z')
  printf("UpperCase");
  else if(ch>='a' && ch<='z')
  printf("LowerCase");
  else if(ch>'0' && ch<'9')
  printf("Digit");
  else
  printf("Special character");
  */
 int m1,m2,m3,m4,m5;
 printf("Enter the marks of 5 sub:");
 scanf("%d%d%d%d%d",&m1,&m2,&m3,&m4,&m5);
 if(m1>=33&&m1<=100,m2>=33&&m2<=100,m3>=33&&m3<=100,m4>=33&&m4<=100,m5>=33&&m5<=100)
printf("Pass");
else 
printf("Fail");
return 0;
}