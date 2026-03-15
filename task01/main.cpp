#include "logic.h"
#include "util.h"

int main() {
	int array[SIZE];
	int length;

	do {
		system("cls");
		cout << "input size of array: ";
		cin >> length;
	} while (length <= 0);

	user_init(array, length);
	print("result: ");

	bool uniqe_num = unique_num(array, length);
	string msg = uniqe_num ? "uniqe number" : "not uniqe number";

	print(msg);
	return 0;
}