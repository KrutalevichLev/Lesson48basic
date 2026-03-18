#include "util.h"

int main() {
	int array[DEFAUTL_SIZE];
	int size;

	cout << "Enter size of array: ";
	cin >> size;

	init_random(array, size , 1 , 10000);

	long long start = time(NULL);

	sort_bubble(array, size);

	long long finish = time(NULL);

	print(convert(array, size));
	print(get_time( start, finish));
	

	return 0;
}