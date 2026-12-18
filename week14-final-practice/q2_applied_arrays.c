/* Name: Ian Roy R. Dasmariñas
   section: CCC101, B162*/

#include <stdio.h>

int linearSearch(const int a[], int n, int target)
{
    for (int i = 0; i < n; i++)
        if (a[i] == target) return i;
    return -1;
}

void bubbleSort(int a[], int n)
{
    for (int pass = 0; pass < n - 1; pass++)
        for (int j = 0; j < n - 1 - pass; j++)
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
}

int main(void)
{
    int data[6] = {42, 15, 8, 23, 4, 16};
    int target, foundIndex, i;

    printf("Original:");
    for (i = 0; i < 6; i++) printf(" %d", data[i]);

    printf("\nEnter a number to search: ");
    scanf("%d", &target);

    foundIndex = linearSearch(data, 6, target);
    if (foundIndex != -1) printf("Found %d at index %d\n", target, foundIndex);
    else printf("%d not found\n", target);

    bubbleSort(data, 6);

    printf("Sorted:");
    for (i = 0; i < 6; i++) printf(" %d", data[i]);
    printf("\n");
    return 0;
}