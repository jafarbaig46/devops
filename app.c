#include<stdio.h>
void greet_user(){
char name[50];
printf("enter your name:");
scanf("%s",name);
printf("hello ,%s! welcome to devops c app\n",name);
}
int main(){
greet_user();
return 0;
}
