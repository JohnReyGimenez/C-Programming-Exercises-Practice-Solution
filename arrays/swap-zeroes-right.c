#include <stdio.h>

void swapByOne(int arr[], int size, int k) {
    for (int i = k; i < size; i++) {
        if (i != size - 1) {
            int swap = arr[i + 1];

            arr[i + 1] = arr[i];

            arr[i] = swap;
        }
    }
}

int main()
{
    int size;

    printf("Enter size of array: ");
    scanf("%d",&size);

    int arr[size];

    printf("Input %d number of elements in the array :\n",size);

    for (int i = 0; i < size; i++) {
        printf("element - %d : ",i);
        scanf("%d",&arr[i]);
    }

    for (int i = 0; i < size; i++) {
        for (int j  = 0; j < size; j++) {
            if (arr[i] == 0) {
                swapByOne(arr, size, i);
            }   
        }
    }

    

    printf("Resulting array :");

    for (int i = 0; i < size; i++) {
        printf("%d ",arr[i]);
    }
}


// Move All Zeros to the Right (Preserve Order)
// Shift all zero elements to the right end of the array while keeping the relative order of all non-zero elements intact.

// Test Data :
// Input the number of elements to store in the array : 6
// Input 6 number of elements in the array :
// element - 0 : 0
// element - 1 : 4
// element - 2 : 0
// element - 3 : 2
// element - 4 : 9
// element - 5 : 0
// Expected Output :
// Resulting array :
// 4 2 9 0 0 0
