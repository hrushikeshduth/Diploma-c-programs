// working of a pointer 
#include <stdio.h>
int main(){
int *p,c=10;
// value of c and it's adress
printf("%d\n",c);
printf("%p\n",(void*)&c);
p=&c;
//now pointer p has acces to adress of c
printf("%p\n",(void*)p);
printf("%p\n",(void*)&c);
	
c=11;
printf("%d\n",*p);
//goes to the value stored in MEMEORY adress of c and prints it

*p=*p+10;
//modified the value stored inside c since it has acces to and points to what's stored inside variable c
printf("%d\n",c);
	
	
	
	
	
	
	
	
	
	
	
	
	
	
}