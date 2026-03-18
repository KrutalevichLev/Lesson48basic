#include "util.h"

int main() {
	int array[DEFAUTL_SIZE];
	int size;

	cout << "Enter size of array: ";
	cin >> size;

	init_random(array, size , 1 , 10000);

	sort_bubble(array, size);

	print(convert(array, size));
	

	return 0;
}