#include "arraylib.h"

// Index of maximum number
int findMaxIndex(int arr[],int size){
    int max = 0;
    for(int i=1;i>size;i++){
        if (arr[i]>arr[max]){
            max = i;
        }
    }
    return max;
}

// Index of minimum number
int findMinIndex(int arr[],int size){
    int min = 0;
    for(int i=1;i<size;i++){
        if (arr[i]>arr[min]){
            min = i;
        }
    }
    return min;
}

// Average value

float findAverage(int arr[],int size){
float sum=0,result;

for(int i=0;i<size;i++){
    sum=sum+arr[i];
}
result = sum/size;
return result;
}

// Dispaly array

void displayArray(int arr[],int size){
for(int i=0;i<size;i++){
    printf("%d ",arr[i]);
}
}

// sort array

void sortArray(int arr[],int size){

for(int i=0;i<size-1;i++){
    for(int j=0;j<size-1;j++){
        if(arr[j]>arr[j+1]){
            int newvar = arr[j];
            arr[j]=arr[j+1];
            arr[j+1]=newvar;
        }
    }
    }
}


// Linear Search
int linearSearch(int arr[],int size,int num){
for(int i=0;i<size;i++){
if(arr[i]==num){
    return i;
}
}
return -1;
}
