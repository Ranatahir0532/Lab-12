#include<stdio.h>
#include<stdlib.h>
int main(){
int *arr; 
int n,i;
//asking size from user
printf("enter the number elements for array:\n");
scanf("%d",&n);
//making a dynamnic array of user defined size
//alloacating memory for n elements
arr=(int*)malloc(n*sizeof(int));
//checking for allacotion is sucessfull or not
if(arr==NULL){
 printf("allocation failed!");
}
//taking input of elements of our dynamic array from user
printf("enter elements:\n");
for(i=0;i<n;i++){
scanf("%d",&arr[i]);
}
//printing all elements of dynamic array
printf("you entered:\n");
for(i=0;i<n;i++){
printf("%d ",arr[i]);
}
//freeing the arr's memory or our dynamic array's memory
free(arr);
}