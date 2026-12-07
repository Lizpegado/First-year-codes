#include <stdio.h>

int main() {
    int n;
    
    
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n];
    int *ptr = arr; 
    int even= 0,odd= 0;

    
    printf("Enter %d integers:\n",n);
    for (int i = 0; i < n; i++) {
        scanf("%d", (ptr + i)); 
    }


    for (int i = 0; i <n; i++) {
        if (*(ptr + i) % 2 == 0) {
            even++;
        } else {
            odd++;
        }
    }

    printf("\nEven elements count: %d\n", even);
    printf("Odd elements count: %d\n", odd);

    return 0;
}
