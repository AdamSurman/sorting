#include <stdio.h>
#include <stdbool.h>
#include <time.h>
#include <stdlib.h>

void insertion_sort(int * arr, int size);
void bubble_sort(int * arr, int size);

#define ARR_SIZE 1000000

int main() {
	srand(time(NULL));

	int arr[ARR_SIZE] = {0};
	int arr_size = ARR_SIZE;

	for (int i = 0; i < arr_size; i++) {
		arr[i] = rand() % ARR_SIZE;
	}

	for (int i = 0; i < arr_size; i++) {
		printf("%d, ", arr[i]);
	}
	printf("\n");
	printf("\n");

	insertion_sort(arr, arr_size);

	for (int i = 0; i < arr_size; i++) {
		printf("%d, ", arr[i]);
	}
	printf("\n");
	printf("\n");

	int arr2[ARR_SIZE] = {0};
	int arr2_size = ARR_SIZE;

	for (int i = 0; i < arr2_size; i++) {
		arr2[i] = rand() % ARR_SIZE;
	}

	for (int i = 0; i < arr2_size; i++) {
		printf("%d, ", arr2[i]);
	}
	printf("\n");
	printf("\n");

	bubble_sort(arr2, arr2_size);

	for (int i = 0; i < arr2_size; i++) {
		printf("%d, ", arr2[i]);
	}
	printf("\n");
	printf("\n");
}

inline void insertion_sort(int * arr, int size) {
	for (int i = 0; i < size; i++) {
		int v = arr[i];
		int j = i - 1;
		while (j >= 0 && arr[j] > v) {
			arr[j + 1] = arr[j];
			j--;
		}
		arr[j + 1] = v;
	}
}

inline void bubble_sort(int * arr, int size) {
	bool is = true;
	while ( is ) {
		is = false;
		for (int i = 0; i < size - 1; i++) {
			if (arr[i] > arr[i + 1]) {
				int temp = arr[i];
				arr[i] = arr[i + 1];
				arr[i + 1] = temp;
				is = true;
			}
		}
	}
}
