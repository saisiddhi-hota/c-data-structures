#include <stdio.h>

int main() {
    int n1, n2;
    printf("Enter size of array 1: ");
    scanf("%d", &n1);
    int a1[n1];
    printf("Enter elements: ");
    for (int i = 0; i < n1; i++){ 
    	scanf("%d", &a1[i]);
	}
    printf("Enter size of array 2: ");
    scanf("%d", &n2);
    int a2[n2];
    printf("Enter elements: ");
    for (int i = 0; i < n2; i++){
    	scanf("%d", &a2[i]);
    }

    int res[n1 + n2], k = 0;
    for (int i = 0; i < n1; i++){ 
    	res[k++] = a1[i];
    	}
    for (int i = 0; i < n2; i++){
    	res[k++] = a2[i];
	}
    printf("Merged array: ");
    for (int i = 0; i < k; i++){
    printf("%d ", res[i]);
    }
    printf("\n");
    return 0;
}
