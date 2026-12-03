// arrays of struct 
#include <stdio.h>
#include <stdbool.h>
typedef struct{
char name[40];
int age;
int salary;
bool healthissues;

	
	
	
}infoperson;
int main(){
infoperson person[]={	
{"hrushikesh",16,100,false}
,{"Elonmusk",32,100000,true},{"lamineyamal",17,1000,false}		
};
int size;
size=sizeof(person)/sizeof(person[0]);
for(int i=0;i<size;i++){
printf("%s %d %d %s\n",person[i].name,person[i].age,person[i].salary,(person[i].healthissues)?"yes":"no");
	
	
}
	
	
	
	
	
	
}
//first error i encountered is like I kept name.person instead it should be unreverse i think in printf person.name
