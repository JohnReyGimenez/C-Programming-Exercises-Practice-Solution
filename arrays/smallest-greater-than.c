#include <stdio.h>
int main()
{
    int size;

    printf("Input the number of elements to store in the array : ");
    scanf("%d",&size);

    int arr[size];

    printf("Input 5 number of elements in the array :\n");

    for (int i = 0; i < size; i++) {
        printf("element - %d : ",i);
        scanf("%d",&arr[i]);
    }

    int target;

    printf("Input threshold : ");
    scanf("%d",&target);

    printf("The values store into the array are :\n");

    for (int i = 0; i < size; i++) {
        printf("%d ",arr[i]);
        
    }

    int writeIdx = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] > target) {
            arr[writeIdx] = arr[i];
            writeIdx++;
        }
    }

    for (int i = 0; i < size; i++) {
        printf("\n%d ",arr[i]);
        
    }

    int min = arr[0];

    for (int i = 0; i < writeIdx; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }

    printf("\nSmallest element greater than %d is : %d",target,min);
}

// Input the number of elements to store in the array : 5
// Input 5 number of elements in the array :
// element - 0 : -15
// element - 1 : 12
// element - 2 : 4
// element - 3 : 25
// element - 4 : 4
// Input threshold : 3
// Expected Output :
// The values store into the array are :
// -15 12 4 25 4
// Smallest element greater than 3 is : 4
