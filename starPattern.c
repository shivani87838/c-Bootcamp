/*#include<stdio.h>
int main()
{   
    int j,i,k;
    for(i=1;i<=5;i++)
   {
    k='A';
    for(j=1;j<=5;j++)
    {
    if(j>=i)
    {
         printf("%c",k);
         k++;
    }
    else
         printf(" ");
    }
    printf("\n");
   }
}*/
/*#include<stdio.h>
int main()
{
     int i,j,k;
     for(i=1;i<=7;i++){
         k='A';
          for(j=1;j<=13;j++)
          {
               if(j<=8-i || j>=6+i)
               {
                    printf("%c",k);
                    if(j<7)
                    {
                         k++;
                    }
                    else{
                         k--;
                    }
               }
               else{
                    printf(" ");
                    if(j==7){
                         k--;
                    }
               }
          }
          printf("\n");
     }
}*/
/*#include<stdio.h>
int main(){
     int i,j,k;
     for(i=1;i<=7;i++)
     {
          k='A';
          for(j=1;j<=13;j++){
               if(j<=8-i || j>=6+i)
               {
                    printf("%c",k);
                    if(j<7){
                         k++;
                    }
                    else{
                         k--;
                    }
               }
               else{
                    printf(" ");
                    if(j==7){
                         k--;
                    }
               }
          }
          printf("\n");
     }
}*/
/*#include<stdio.h>
int main()
{
     int i,j;
     for(i=1;i<=9;i++)
     {
        for(j=1;j<=9;j++){
          if(j<=14-i && j>=){
               printf("*");
          }
          else{
               printf(" ");
          }
        }
        printf("\n");
     }
}*/
/*#include<stdio.h>
int main()
{
     int i,j;
     for(i=1;i<=3;i++)
     {
          for(j=1;j<=19;j++)
          {
               if(j>=4-i&&j<=6+i||j<=16+i&&j>=14-i)
                    printf("*");
               else
                    printf(" ");
               
          }
          printf("\n");
     }
     for(i=1;i<=10;i++){
          for(j=1;j<=19;j++){
               if(i==1 && j==7)  
               printf("MySirG");
               if((i==1)&&(j>=7)&&(j<=12))
               continue;
               if(j<=20-i&&j>=i)
               printf("*");
               else
               printf(" ");
          }
          printf("\n");
}
}*/
#include<stdio.h>
int main(){
     int i,j;
     for(i=1;i<=5;i++){
          for(j=1;j<=9;j++){
               if(j<=4+i&&j>=6-i)
               printf("*");
               else
               printf(" ");
          }
          printf("\n");
     }
     for(i=1;i<=4;i++){
          for(j=1;j<=9;j++){
               if(j<=9-i&&j>=1+i)
               printf("*");
               else
               printf(" ");
          }
          printf("\n");
     }
}