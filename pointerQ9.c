#include <stdio.h>
#include <stdlib.h>

int main() {

int size;
int i;
int *ptr;
int largest;

printf("Enter number of elements in array: ");
scanf("%d", &size);

int *arr = malloc(size * sizeof(int));

printf("Enter %d integers in array:\n", size);
for(i = 0; i < size; i++) {
	scanf("%d", &arr[i]);
}

ptr = arr;
largest = *ptr;

for(i = 0; i < size; i++) {
	ptr++;
	if (*ptr > largest) {
		largest = *ptr;
	}
}

printf("Largest element in array: %d\n", largest);

free(arr);
arr = NULL;

return 0;
}
