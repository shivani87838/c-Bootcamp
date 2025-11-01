/*#include<stdio.h>
int main(){
    int num[10],i,se=0,so=0;
    printf("Enter 10 num:");
    for(i=0;i<=9;i++){
        scanf("%d",&num[i]);
        if(num[i]%2==0)
          se = se+num[i];
        else
           so = so+num[i];
    }
    printf("Sum of all even no :%d",se);
    printf("\nSum of all odd no :%d",so);
    return 0;
}*/
/*#include<stdio.h>
int main()
{
  int arr[10],sum=0,i;
  float avg;
  printf("Enter 10 no:");
  for(i=0;i<=9;i++)
  {
    scanf("%d",&arr[i]);
    sum =sum+arr[i];
}
  avg =  sum/10.0;
  printf("Average is %.2f",avg);
}*/


/*#include<stdio.h>
int main()
{
  int arr[10],max,i;
  printf("Enter 10 no:");
  for(i=0;i<=9;i++)
    scanf("%d",&arr[i]);
max= arr[0];
  for ( i = 0; i <=8; i++)
  {
    if(arr[i]>max)
    {
    max = arr[i];
   }
}*/
/*#include<stdio.h>
int main()
{
  int n,i;
  printf("Enter a no:");
  scanf("%d",&n);
  int arr[n],b[n];
  printf("enter %d no:",n);
  for(i=0;i<=n-1;i++)
    scanf("%d",&arr[i]);
 for(i=0;i<=n-1;i++)
 { 
   b[i]=arr[i];
   printf("%d ",b[i]);
 }
}*/
/*#include<stdio.h>
int Smallest(int arr[],int);
int main(){
  int n,i,k;
  printf("Enter the size of an array:");
  scanf("%d",&n);
  int arr[n];
  printf("Enter the no of an array:");
  for(i=0;i<=n-1;i++)
  {
    scanf("%d",&arr[i]);
  }
  k=Smallest(arr,n);
  printf("Smallest no is %d",k);
  return 0;
}
int Smallest(int arr[],int n)
{
  int i,min;
  min=arr[0];
  for(i=0;i<=n-1;i++)
     {
      if(arr[i]<min)
      min=arr[i];
     }
  return min;
}*/
/*#include<stdio.h>
void rotate(int arr[],int,int,int);
int main()
{
  int n,s,d,i;
  printf("the size of an array:");
  scanf("%d",&s);
  int arr[s];
  printf("No of rotation you want");
  scanf("%d",&n);
  printf("Left for 1 or right for 2 shift:");
  scanf("%d",&d);
  printf("enter the %d no:",s);
  for(i=0;i<=s-1;i++)
     scanf("%d",&arr[i]);
  rotate(arr,n,d,s);
  return 0;
}
void rotate(int arr[],int n,int d,int s){
  int i,j,temp;
  for(j=0;j<=s-1;j++){
    temp=arr[0];
    for(i=0;i<n-1;i++)
    {
      arr[i]=arr[i+1];
    }
    arr[n-1]=temp;
  }
   printf("%d ",arr[i]);
  }
*/
/*#include<stdio.h>
int main(){
  int a[3][3],b[3][3],c[3][3];
  int i,j;
  printf("enter 1st matrix:");
  for(i=0;i<=2;i++){
    for(j=0;j<=2;j++)
    {
      scanf("%d",&a[i][j]);
    }
  }
  printf("enter 2nd matrix:");
  for(i=0;i<=2;i++){
    for(j=0;j<=2;j++)
    {
      scanf("%d",&b[i][j]);
    }
  }
  printf("Product of matrices:");
  for(i=0;i<=2;i++){
    for(j=0;j<=2;j++)
    {
      c[i][j]+=a[i][j]*b[i][j];
      printf("%d ",c[i][j]);
    }
    printf("\n");
  }
   return 0;
}*/
/*#include<stdio.h>
int main(){
   int  a[10]={2 ,4,5,67,8,9,45,65,23,87};
  int temp,i,j;
  for(i=0;i<9;i++){
    for(j=i+1;j<10;j++)
    {
      if(a[i]>a[j])
      {
        temp=a[i];
        a[i]=a[j];
        a[j]=temp;
      }
    }
  }
  printf("%d ",a[1]);
}*/
/*#include<stdio.h>
int main(){
  int a[3][3], b[3][3],c[3][3];
  int i,j,k,sum=0;
  printf("enter 1st 3*3 matrix:");
  for(i=0;i<=2;i++){
    for(j=0;j<=2;j++){
      scanf("%d",&a[i][j]);
    }
  }
  printf("enter 2nd 3*3 matrix:");
  for(i=0;i<=2;i++){
    for(j=0;j<=2;j++){
      scanf("%d",&b[i][j]);
    }
  }
    printf("product of matrix:");
  for(i=0;i<=2;i++){
    for(j=0;j<=2;j++){
      c[i][j]=0;
      for(k=0;k<=2;k++){
     c[i][j] +=a[i][k]*b[k][j];
      }
      printf("%d ",c[i][j]);
    }
     printf("\n");
  }
  return 0;
}*/

/*#include<stdio.h>
int main(){
  int a[3][3],sum=0;
  int i,j;
  printf("enter 1st 3*3 matrix:");
  for(i=0;i<=2;i++){
    for(j=0;j<=2;j++){
      scanf("%d",&a[i][j]);
    }
  }
  for(i=0;i<=2;i++){
    for(j=0;j<=2;j++){
    if(i+j==2){
      sum=sum+a[i][j];
    }
  }
}
  printf("Sum is %d",sum);
return 0;
}  */
/*#include<stdio.h>
int main(){
  int a[3][3],b[3][3],i,j;
  printf("enter 3*3 matrix:");
  for(i=0;i<=2;i++){
    for(j=0;j<=2;j++){
      scanf("%d",&a[i][j]);
    }
  }
  for(i=0;i<=2;i++){
    for(j=0;j<=2;j++){
      if(i<=j){
        b[i][j]=a[i][j];
      }
      else{
        b[i][j]=0;
      }
    }
  }
  printf("lower Triangular matrix:");
  for(i=0;i<=2;i++){
    for(j=0;j<=2;j++){
      printf("%d ",b[i][j]);
    }
    printf("\n");
  }
}*/
#include<stdio.h>
int main(){
  int arr[10],i,count=0;
  int freq[100]={0};
  printf("Enter the no in array:");
  for(i=0;i<=9;i++){
    scanf("%d",&arr[i]);
  }
  for(i=0;i<=9;i++){
    freq[arr[i]]++;
  }
  for(i=0;i<=99;i++){
    if(freq[i]>1){
     count++;
    }
  }
  printf("%d",count);
  return 0;
}