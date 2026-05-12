#include "logic.h"

int main() {
	int array[DEFAULT_SIZE];
	int size;

	do {
		cout << "Input size: ";
		cin >> size;
	} while (size <= 0 || size > DEFAULT_SIZE);

	cout << "Input elements of array:\n";
	for (int i = 0; i < size; i++) {
		cout << "Element " << i + 1 << ": ";
		cin >> array[i];
	}

	print("Array: " + convert(array, size) + "\n");
	print("Missing number is " + to_string(find_element(array, size)));


	return 0;
}