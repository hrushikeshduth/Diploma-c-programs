/*
1. Swap Two Numbers Using Pointers

• Goal: Write a function void swap(int *a, int *b) that swaps the values of two variables declared in main().
• Rule: Do not use a global variable, and print the swapped values inside main() to prove they actually changed.
• Key Skill: Passing addresses with & and modifying values via *. */
#include <stdio.h>
void2 reversenum(int *p,int *k);
int main()
{
int a=10;
printf("enter the value of num a\n");
scanf("%d",&a);
int b=20;
printf("enter the value of num b\n");
scanf("%d",&b);
printf("unswaped values are a:%d and b:%d\n",a,b);



reversenum(&a,&b);	
printf("swaped values are a:%d and b:%d\n",a,b);	
	
	
	
}
// Using 'void' because pointers modify 'a' and 'b' directly in memory—no return value needed!

void reversenum(int *p,int *k){
int temp=0;
	
temp=*p;
*p=*k;
*k=temp;	

	
}