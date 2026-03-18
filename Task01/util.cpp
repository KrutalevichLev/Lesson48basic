#include "util.h"

void print(string msg) {
	cout << msg;
}

void init_random(int array[], int length, int a, int b) {
	if (a > b) {
		int temp = a;
		a = b;
		b = temp;
	}

	for (int i = 0; i < length; i++)
	{
		array[i] = rand() % (b - a + 1) + a;
	}
}

void init_user(int array[], int length) {
	cout << "Enter array elements: ";
	for (int i = 0; i < length; i++)
	{
		cout << "array[" << i + 1 << "]: ";
		cin >> array[i];
	}
}

string convert(int array[], int length) {
	string msg = to_string(array[0]);

	for (int i = 1; i < length; i++)
	{
		msg += " " + to_string(array[i]);
	}

	return msg;
}

string get_time(long long start, long long finish) {
	if (start > finish) {
		long long int temp = start;
		start = finish;
		finish = start;
	}

	string msg = "\n";

	long long time = finish - start;

	msg += to_string(time / 3600);
	msg += ':' + to_string(time % 3600 / 60);
	msg += ':' + to_string(time % 60);
	
	return msg;
}