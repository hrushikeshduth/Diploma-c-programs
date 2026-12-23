#include <stdio.h>
#include <conio.h>
int main(){
int num,i,sum,quotient;
printf("Enter the number: ");
scanf("%d",&num);
sum=0;
i=1;
while(i<num){
	
	
	
if(num%i==0){	
	
quotient=i;
sum=sum+quotient;
}



i++;
}	


if(num>1 && sum == num){
printf("it is a perfect number");	
	
}	
else {
printf("it is not  a perfect number");	
	
	
}
getch();
		
return 0;	
}