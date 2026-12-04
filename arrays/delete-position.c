#include <stdio.h>
int main()
{
    int size;

    printf("Input the number of elements to store in the array : ");
    scanf("%d",&size);

    int arr[size];

    printf("Input %d number of elements in the array : \n",size);
    for (int i = 0; i < size; i++) {
        printf("element - %d : ",i);
        scanf("%d",&arr[i]);
    }

    int target;
     
    printf("Input position to delete : ");
    scanf("%d",&target); 

    printf("The values store into the array are :\n");

    for (int i = 0; i < size; i++) {
        printf("%d ",arr[i]);
    }

    for (int i = target; i < size - 1; i ++) {
        arr[i] = arr[i + 1];
    }

    size--;

    printf("\nThe array after deletion is :");

    for (int i = 0; i < size; i++) {
        printf("%d ",arr[i]);
    }
    return 0;
}

// Test Data :
// Input the number of elements to store in the array : 5
// Input 5 number of elements in the array :
// element - 0 : 12
// element - 1 : -5
// element - 2 : 8
// element - 3 : 21
// element - 4 : 4
// Input position to delete : 1
// Expected Output :
// The values store into the array are :
// 12 -5 8 21 4
// The array after deletion is :
// 12 8 21 4
