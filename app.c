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

#include<stdio.h>
void greet_user(){
char name[50];
printf("enter your name:");
scanf("%s",name);
printf("hello ,%s! welcome to devops c app\n",name);
}
void add_numbers(){
int num1,num2;
printf("enter 2 numbers for addition:");
scanf("%d %d ",&num1,&num2);
printf("the sum is:%d\n",num1+num2);
}
int main(){
greet_user();
add_numbers();
return 0;
}
