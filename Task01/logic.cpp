#include "logic.h"

void sort_bubble(int array[], int length) {
	for (int i = 0; i < length - 1; i++)
	{
		int flag = true;

		for (int j = 0; j < length - 1 - i; j++)
		{
			if (array[j] > array[j + 1]) {
				flag = false;
				int temp = array[j];
				array[j] = array[j + 1];
				array[j + 1] = temp;
			}
		}

		if (flag) {
			break;
		}
	}

}