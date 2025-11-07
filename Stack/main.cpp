#include <iostream>
#include "CStack.h"

using namespace std;

int main() {

	CStack<int> stackInt;

	for (int i = 0; i < 100; i++) {
		stackInt.push(i * 2);
	}

	cout << "top : " << stackInt.top() << endl;
	cout << "size : " << stackInt.getSize() << endl;

	for (int i = 0; i < 50; i++) {
		cout << stackInt.pop() << endl;
	}

	cout << "top : " << stackInt.top() << endl;
	cout << "size : " << stackInt.getSize() << endl;

	while (!stackInt.isEmpty()) {
		cout << stackInt.pop() << endl;
	}

	cout << "top : " << stackInt.top() << endl;
	cout << "size : " << stackInt.getSize() << endl;
	return 0;
}