#include <Stdio.h>

int binarySearch(int arr[],int size,int element)
{
  int low, mid, high;
  low = 0;
  high = size-1;
  while(low<=high){
    mid = (low + high)/2;
    if(arr[mid] == element){
      return mid;
    }
    if (arr[mid]<element){
      low = mid+1;
    }
  

  else{
    high = mid-1;
  }
}

return -1;

}
int main(){
  int arr[] = {1,3,4,30,45,67,89,234,444};
  int size = sizeof(arr)/sizeof(int);
   int element = 45;
   int SearchIndex = binarySearch(arr,size,element);
   printf("the element %d was found at index %d\n",element,SearchIndex);
   

   return 0;

  }






