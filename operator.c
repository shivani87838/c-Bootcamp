/*#include<stdio.h>
int main(){
   int a;
   a=sizeof(3.5f);
   printf("Size is %d",a);
}*/

// asignment 2
/*#include<stdio.h>
int main(){
   int num,NewNum;
   printf("Enter a num");
   scanf("%d",&num);
    NewNum=num/10;
   printf("new Num is %d",NewNum);
   return 0;
}*/

/*#include<stdio.h>
int main(){
   int a,b,c;
   printf("Enter two numbers:");
   scanf("%d%d",&a,&b);
   c=a;
   a=b;
   b=c;
   printf("a=%d b=%d",a,b);
   return 0;
}*/

/*#include<stdio.h>
int main(){
   int a,b;
   printf("Enter two numbers :");
   scanf("%d%d",&a,&b);
   a=a+b;
   b=a-b;
   a=a-b;
   printf("After Swapping a=%d b=%d",a,b);
   return 0;
}*/

/*#include<stdio.h>
int main(){
   int num,firstDigit,secondDigit,lastDigit,sum;
   printf("Enter a three digit no:");
   scanf("%d",&num);
   firstDigit=num/100;
   secondDigit=(num%100)/10;
   lastDigit=num%10;
   sum = firstDigit+lastDigit+secondDigit;
   printf("Sum of digits are %d",sum);
   return 0 ;

}*/
/*#include<stdio.h>
int main(){
   char a;
   printf("Enter a character");
   scanf("%c",&a);
   printf("Ascii code = %d",a);
   return 0;
}*/

/*#include<stdio.h>
int main(){
    int a;
    double k;
    a =sizeof(k);
    printf("Size is %d",a);
   return 0;
}*/
/*
#include<stdio.h>
int main(){
   int num,Newnum,digit;
   printf("Enter num and digit");
   scanf("%d%d",&num,&digit);
   Newnum=num*10+digit;
   printf("NewNum is %d",Newnum);
   return 0;
}*/
  

/*#include<stdio.h>
int main(){
   float INR,USD;
   printf("Enter the amount in INR");
   scanf("%f",&INR);
   USD=(1/76.23)*INR;
   printf("USD=%f",USD);
   return 0;
}*/

/*#include<stdio.h>
int main(){
   int num,newnum;
   printf("Enter a three digit no:");
   scanf("%d",&num);
   newnum= (num%10)*100+num/10;
   printf("NewNum =%d",newnum);
}*/
#include<stdio.h>
int main()
{
   int a,b,c;
   printf("enter three no:");
   scanf("%d%d%d",&a,&b,&c);
   if(a>b)
      if(a>c)
      printf("%d",a);
      else
      printf("%d",c);
   else
      if(b>c)
      printf("%d",b);
      else
      printf("%d",c);
}

