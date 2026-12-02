#include <stdio.h>
int main()
{
    int size;

    printf("Input the number of elements to store in the array : ");
    scanf("%d",&size);

    int arr[size];

    for (int i = 0; i < size; i++) {
        printf("element - %d : ",i);
        scanf("%d",&arr[i]);
    }

    int writeIdx = 0;
    int target;

    printf("Input value to remove : ");
    scanf("%d",&target);

    for (int i = 0; i < size; i++) {
        if (arr[i] != target) {
            arr[writeIdx] = arr[i];
            writeIdx++;
        }
    }

    for (int i = 0; i < size; i++) {
        arr[writeIdx] = -1;
        writeIdx++;
    }

    printf("Resulting array :");

    for (int i = 0; i < size; i++) {
        printf("%d ",arr[i]);
    }
}


// Remove All Occurrences of a Given Number and Fill with -1
// Read size elements and a target integer x. Compact all elements 
// not equal to x to the front in order, and fill the remaining slots 
// at the end with -1.

// Test Data :
// Input the number of elements to store in the array : 5
// Input 5 number of elements in the array :
// element - 0 : 4
// element - 1 : 8
// element - 2 : 4
// element - 3 : 1
// element - 4 : 4
// Input value to remove : 4
// Expected Output :
// Resulting array :
// 8 1 -1 -1 -1
