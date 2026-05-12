#include "logic.h"

int find_element(int array[], int size) {
	if (size <= 0 || size > DEFAULT_SIZE) {
		return -1;
	}

	int default_sum = (1 + array[size - 1]) * (size + 1) / 2;
	int sum = 0;

	for (int i = 0; i < size; i++) {
		sum += array[i];
	}


	return default_sum - sum;
}