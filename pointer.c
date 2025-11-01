/*#include<stdio.h>
int main(){
    int x=7;
    printf("%p",&x);
    printf("\n%d",*&x);
    return 0;
}*/
/*#include<stdio.h>
void swap(int*,int*);
int main(){
    int a,b;
    printf("Enter two no:");
    scanf("%d%d",&a,&b);
    swap(&a,&b);
    printf("a=%d b=%d",a,b);
    return 0;
}
void swap(int *p, int *q){
    int c;
    c=*p;
    *p=*q;
    *q=c;
}*/
#include<stdio.h>
void input(int*,int);
void display(int*,int);
int main(){
    int a[10];
    input(a,10);
    display(a,10);
    return 0;
}
void input (int *p,int size){
    int i;
    printf("enter %d no:",size);
    for(i=0;i<size;i++)
      scanf("%d",p+i);
}
void display(int *p,int size){
    int i;
    for(i=0;i<size;i++)
    printf("%d ",*(p+i));
}