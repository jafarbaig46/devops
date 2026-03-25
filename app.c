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
void display_menu(){
printf("1.greet user\n");
printf("2.perform addition\n");
printf("3.exit\n");
}
int main(){
int choice;
while(1) {
display_menu();
printf("enter your choice :");
scanf("%d", choice);
if(choice==1){
greet_user();
}else if (choice ==2)
add_number();
}else if (choice==3){
break;
}else{
printf("invalid choice !plz try again.\n");
}
}
return 0;
}
