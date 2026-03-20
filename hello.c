#include<stdio.h>

int main(){
   printf("hello world");
   string name[30];
   printf("\nInput your name:");
   fgets(name,sizeof(name),stdin);
   printf("Name:");
   fputs(name);
   printf("Just fiishing learning all about ssh keys");
return 0;
}