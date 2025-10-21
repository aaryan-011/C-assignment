#include <stdio.h>
#include "arraylib.h"

int main()
{
    int n;
    int number;

    printf("Enter the number of elements: ");
    scanf("%d",&n);

    if(n<1){
        printf("Invalid Input");
    }
    else{
        int arr[n];
        for(int i=1;i<n;i++){
        printf("\nType in the element: ");
        scanf("%d",&number);

        printf("\nThe array is:");
        displayArray(arr,n);

        printf("\n Maximum number present at index:%d",findMaxIndex(arr,n));
        printf("\n Minimum number present at index:%d",findMinIndex(arr,n));
        printf("\n Average value of array:%f",findAverage(arr,n));
        printf("\n Sorted Array: ");
        sortArray(arr,n);

        int value;
        printf("\nType in the value you want to find the index of: ");
        scanf("%d",&value);

        int result = linearSearch(arr,n,value);
        if(result==-1){
            printf("Invalid input");
        }
        else{
        printf("The value was found at %d",result);
        }
        }

    }

    return 0;
}
