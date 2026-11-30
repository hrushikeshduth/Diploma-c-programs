#include <stdio.h>
#include <stdbool.h>
//struct in c
typedef struct {
char name[50];
int age;
float gpa;
bool isFulltime;

	
	
	
}studentinfo;
int main(){
studentinfo student1{"Hrushikesh",16,2.5,true};
printf("name:%s\n",student1.name);
printf("age:%d\n",student1.age);
printf("gpa:%.2f\n",student1.gpa);
printf("fulltime:%s\n",(student1.
isFulltime)?"yes":"no");

	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
}
