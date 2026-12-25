#include <stdio.h>
#define Max_size 40
int main(){
int size,arr[Max_size],i,j,temp;
printf("Enter size:");
if(scanf("%d",&size)!=1){
return 1;
}
else if(size>Max_size){
size = Max_size;
  
}
else if(size<0){
size=0;

}
printf("\nEnter the array elements:");
for(i=0;i<size;i++){
scanf("%d",&arr[i]);
}

printf("\n{");
for(i=0;i<size;i++){



printf(" %d,",arr[i]);
} 
printf("}");


  //for arranging in ascending order using bubble sort
//outer loop to create barrier like unsorted
  //inner loop for actual comparision
for(i=0;i<size;i++){
  for(j=0;j<size-i-1;j++){
if(arr[j]>arr[j+1]){
temp=arr[j];
arr[j]=arr[j+1];
arr[j+1]=temp;

  
  }
            }
                    }
printf("\n ascending version of array:");
printf("{");
for(i=0;i<size;i++){



printf(" %d,",arr[i]);
} 
printf("}");
//descending version of array 
printf("\ndescending version of array:");
printf("{");

for(i=size-1;i>=0;i--){



printf(" %d,",arr[i]);
} 
printf("}");



return 0;
  
}