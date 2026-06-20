#include <stdio.h>
#include <limits.h>

void merge(int A[], int p, int q, int r) {
    
    int n1 = q - p + 1;
    int n2 = r - q;
    int L[n1 + 1];
    int R[n2 + 1];

    for (int i = 0; i < n1; i++) {
        L[i] = A[p + i];
    }

    for (int j = 0; j < n2; j++) {
        R[j] = A[q + 1 + j];
    }

    L[n1] = INT_MAX;
    R[n2] = INT_MAX;

    int i = 0;
    int j = 0;

    for (int k = p; k <= r; k++) {
        if (L[i] <= R[j]) {
            A[k] = L[i];
            i = i + 1;
        } else {
            A[k] = R[j];
            j = j + 1;
        }
    }
}
void mergeSort(int A[], int p, int r) {

    if (p < r) {
        int q = (p + r) / 2;
        mergeSort(A, p, q);
        mergeSort(A, q + 1, r);
        merge(A, p, q, r);
    }
}

int main() {
    int numbers[10];

    printf("Enter 10 numbers:\n");
    for (int i = 0; i < 10; i++) {
        printf("Number %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }

    // Call mergeSort on full array (0-based: p=0, r=9)
    mergeSort(numbers, 0, 9);

    printf("\nSorted order: ");
    for (int i = 0; i < 10; i++) {
        printf("%d", numbers[i]);
        if (i < 9) printf(", ");
    }
    printf("\n");

    return 0;
}
