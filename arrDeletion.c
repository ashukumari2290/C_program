#include<stdio.h>

void display( int arr[], int n){

  for(int i =0; i<n; i++)
  {
    printf("%d ",arr[i]);

  } 
  printf("\n");

}
int main() {
int arr[] ={2,4,5,6,8};
int size = 5,index = 2;


 for(int i = index; i<size-1;i++){

    arr[i] = arr[i+1];
}
size--;// size reduce after deletion

printf("Array after deletion: ");
display(arr,size);

return 0;
}