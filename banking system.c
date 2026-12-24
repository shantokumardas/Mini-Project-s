#include<stdio.h>
void Create(char a[100], int an);
int Withdraw(int m, int w);
int Diposit(int m, int d);
void main(){
 int i,amount=0;
printf("Welcome to premier bank dashbord.\n");

while(1){
 printf("\n1.Create\n2.Withdraw\n3.Deposit\n0.Exit\n");
 scanf("%d",&i);
 if(i==1){
 char a[100];
 printf("Enter your name: ");
 scanf("%s",&a);
 int b;
 printf("Enter an account number: ");
 scanf("%d",&b);
 Create(a,b);
 }
 if(i==2){
 int wm;
 printf("enter the amount you want to withdraw\n");
 scanf("%d",&wm);
 amount= Withdraw(amount,wm);
 printf("Balance=%d\n",amount);
 }
 if(i==3){
 int d;
 printf("enter the amount you want to deposit\n");
 scanf("%d",&d);
 amount=Diposit(amount,d);
 printf("Balance=%d\n",amount);
 }
 if(i==0){
 break;
 }
}
}
void Create(char a[100], int an){
printf(" Acc Name= %s ACC Number=%d\n",a,an);
printf(" Congratulations You have created an account on Premier Bank\n");
}
int Withdraw(int m, int w){
if(m>w){
 m=m-w;
 printf("%d is succesfully withd\n",w);
 return m;
}
else{
 printf("insuficient Balance.Please deposit..\n");
 return m;
}
}
int Diposit(int m, int d){
m=m+d;
printf("%d is succesfully added\n",d);
return m;
}
