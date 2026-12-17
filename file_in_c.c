#include <stdio.h>
int main(){
FILE *fpoin=fopen("hrushi.txt","w");



if(fpoin == NULL){
printf("Error opening the file \n");	
return 1;	

}
char text[]={"hello world welcome to c programming today our class is about variables"};

fprintf(fpoin,"%s",text);

fclose(fpoin);


	
	
	
	
	
	
	
	
	
}