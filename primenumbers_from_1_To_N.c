#include <stdio.h>
#include <conio.h>
void main(){
int i,FLAG,j;



clrscr();
FLAG=0;
i=2;
for(i;i<=100;i++){


for(j=1;j<=100;j++){

if(i%j==0){
FLAG++;
} 	
}
if(FLAG==2){
printf("%d \n",i);	
}
FLAG=0;
}
getch();
}
	