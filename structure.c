#include<stdio.h>
#include<string.h>
struct Book {
    int bookid;
    char title[20];
    float price;
};
void display(struct Book b){
     printf("%d %s %f",b.bookid,b.title,b.price);
}
struct Book input()
{
   struct Book b;
   printf("Enter the bookid ,title and price of a book:");
   scanf("%d",&b.bookid);
   fflush(stdin);
   fgets(b.title,20,stdin);
   //b.title[strlen(b.title)-1]='\0';
   scanf("%f",&b.price);
   return b;
}

int main(){
    struct Book b[5];
    int i;
    for(i=0;i<=4;i++)
      b[i]=input();
    for(i=0;i<=4;i++)
      display(b[i]);
}
