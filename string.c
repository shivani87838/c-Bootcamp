/*#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    int i,v=0;
    printf("enter a string:");
    fgets(str,100,stdin);
    for(i=0;str[i];i++){
    char ch = str[i];
    if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||ch=='O'||ch=='U'||ch=='I'){
      v++;
    }
}
    printf(" No of Vowel is %d",v);
    return 0;
}*/

/*#include<stdio.h>
#include<string.h>
int main(){
    char str[100],l=0;
    int i;
    printf("enter a string:");
    fgets(str,100,stdin);
    for(i=0;str[i];i++)
        l++;
    for(l;i>=0;i--){
       printf("%c",str[i]);
}
}*/
/*#include<stdio.h>
#include<string.h>
int main(){
    char str[100],k[100];
    int i;
    printf("enter a string:");
    fgets(str,100,stdin);
    for(i=0;str[i];i++){
      k[i]=str[i];
      printf("%c",k[i]);
    }
}*/

/*#include<stdio.h>
#include<string.h>
int main(){
  char str[100];
  int i,freq[150]={0};
  printf("Enter a string:");
  fgets(str,100,stdin);
  for(i=0;str[i];i++){
    freq[str[i]]++;
  }
  for(i=0;i<150;i++){
    if(freq[i]!=0){
        printf("%c ==> %d\n",i,freq[i]);
    }
  }
}*/
#include<stdio.h>
#include<string.h>
void rev(char str[]);
int main(){
  char str[100];
  printf("Enter a string:");
  fgets(str,10,stdin);
  rev(str);
  return 0;
}
void rev (char str[]){
  int i=0,j=strlen(str)-1;
  int t;
  while(i<=j){
    t=str[i];
    str[i]=str[j];
    str[j]=t;
    i++;
    j--;
  }
  printf("%s",str);
}