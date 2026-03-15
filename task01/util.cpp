#include"util.h"

void user_init(int array[SIZE], int length) {
	cout << "input ur elements: ";
	for (int i = 0; i < length; i++)
	{
		cin >> array[i];
	}
}

void print(string s) {
	cout << s << endl;
}