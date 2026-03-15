#include "logic.h"

bool unique_num(int array[SIZE], int length) {
	for (int i = 0; i < length - 1; i++)
	{
		for (int j = i + 1; j < length; j++) {
			if (array[i] == array[j]) {
				return false;
			}
		}
	}

	return true;
}