#include<stdio.h>
#include"arraylib.h"

int main(){
int n,choice,val;
printf("enter size of array:");
scanf("%d",&n);
int arr[n];
printf("enter %d elements:\n",n);
for(int i=0;i<n;i++){
scanf("%d",&arr[i]);
}
do{
printf("\n---array menu---\n");
printf("1)display array\n");
printf("2)find max index\n");
printf("3)find min index\n");
printf("4)find average\n");
printf("5)reverse array\n");
printf("6)sort array\n");
printf("7)linear search\n");
printf("8)exit\n");
printf("enter your choice:");
scanf("%d",&choice);

switch(choice){
case 1:
printf("array elements:");
displayArray(arr,n);
break;

case 2:
printf("max element index:%d\n",findMaxIndex(arr,n));
break;

case 3:
printf("min element index:%d\n",findMinIndex(arr,n));
break;

case 4:
printf("average of array=%.2f\n",findAverage(arr,n));
break;

case 5:
reverseArray(arr,n);
printf("array after reverse:");
displayArray(arr,n);
break;

case 6:
sortArray(arr,n);
printf("array after sort:");
displayArray(arr,n);
break;

case 7:
printf("enter value to search:");
scanf("%d",&val);
int idx=linearSearch(arr,n,val);
if(idx!=-1)
printf("value %d found at index %d\n",val,idx);
else
printf("value %d not found\n",val);
break;

case 8:
printf("exiting...\n");
break;

default:
printf("invalid choice!!\n");
}
}while(choice!=8);

return 0;
}
