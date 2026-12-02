#include <stdio.h>
int main()
{
    int size;
    
    printf("Input the number of elements to store in the array : ");
    scanf("%d",&size);

    int arr[size];
    int temp[size];

    for (int i = 0; i < size; i++) {
        printf("element - %d : ",i);
        scanf("%d",&arr[i]);
    }

    int writeIdx = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] % 3 == 0) {
            temp[writeIdx] = arr[i];
            writeIdx++;
        }
    }

    for (int i = 0; i < size; i++) {
        if (arr[i] % 3 != 0) {
            temp[writeIdx] = arr[i];
            writeIdx++;
        }
    }

    for (int i = 0; i < size; i++) {
        arr[i] = temp[i];
    }

    printf("Resulting array :");

    for (int i = 0; i < size; i++) {
        printf("%d ",arr[i]);
    }

    return 0;
}


// Arrange the array so all multiples of 3 appear first in their original order, followed by all non-multiples of 3 in their original order.

// Test Data :
// Input the number of elements to store in the array : 6
// Input 6 number of elements in the array :
// element - 0 : 9
// element - 1 : 4
// element - 2 : 6
// element - 3 : 7
// element - 4 : 3
// element - 5 : 2
// Expected Output :
// Resulting array :
// 9 6 3 4 7 2
