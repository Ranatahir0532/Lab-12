#include<stdio.h>
#include<stdlib.h>
int main(){
int *arr; 
int n,i,newsize=0;
//taking size from user
printf("enter the size of array:\n");
scanf("%d",&n);
//allocationg size for n elements
arr=(int*)calloc(n,sizeof(int));
//checking for allocation failure
if(arr==NULL){
      printf("allocation failed!");
      return 1;
}
//checking intial values
printf("all initial values:\n");
for(i=0;i<n;i++){
    printf("%d ",arr[i]);
    }
//asking from user if they want to increase size or not
printf("\ndo you want to increase size (y/n)\n");
char chose;
scanf(" %c",&chose);
    if(chose=='Y' || chose=='y'){
    //asking new size for reallocation    
    printf("enter size to extend:\n");
    scanf("%d",&newsize);
    //reallocating new memory in the same array
    arr=(int*)realloc(arr,newsize*sizeof(int));
    //checking for reallocation failure
    if(arr==NULL){
      printf("realoction failed!");
      return 1;
    }
    }
//finally taking input from user of element here n+newzise means of user 
//has reallocated memory or not if he had reallocated i will run loop till
//that number of elements otherwise newsize is already given zero value    
printf("enter the elements of the array:\n");
for(i=0;i<n+newsize;i++){
 scanf("%d",&arr[i]);
 }
//printing all values
printf("you entered:\n");
 for(i=0;i<n+newsize;i++){
printf("%d ",arr[i]);
 }
//array is freed now
free(arr);

}