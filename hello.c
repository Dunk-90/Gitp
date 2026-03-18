#include<stdio.h>

int main(){
   printf("hello world");
   string name[30];
   printf("\nInput your name:");
   fgets(name,sizeof(name),stdin);
   printf("Name:");
   fputs(name);
return 0;
}