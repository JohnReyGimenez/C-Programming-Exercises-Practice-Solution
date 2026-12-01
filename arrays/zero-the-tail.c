#include <stdio.h>
int main()
{
    int size;

    printf("Input the number of elements to store in the array : ");
    scanf("%d",&size);

    int arr[size];

    for (int i  = 0; i < size; i++) {
        printf("element - %d : ",i);
        scanf("%d",&arr[i]);
    }

    int writeIdx = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] >= 0) {
            arr[writeIdx] = arr[i];
            writeIdx++;
        }
    }

    for (int i = writeIdx; i < size; i++) {
        arr[i] = 0;
    }

    printf("Resulting array :");

    for (int i  = 0; i < size; i++) {
        printf("%d ",arr[i]);
    }

    return 0;
}

// Keep all elements greater than or equal 
// to 0 in their original relative order at 
// the front of the array, and set all remaining positions 
// at the right end to 0.

// Test Data :
// Input the number of elements to store in the array : 6
// Input 6 number of elements in the array :
// element - 0 : -5
// element - 1 : 0
// element - 2 : 7
// element - 3 : -2
// element - 4 : 3
// element - 5 : 0
// Expected Output :
// Resulting array :
// 0 7 3 0 0 0
