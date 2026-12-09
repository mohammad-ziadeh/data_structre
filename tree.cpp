/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include <vector>
using namespace std;

class Tree {
	int current = 0;
	static const int size = 7;
	int arr[size];

public:

	void insert(int num) {
		if (current < size) {
			arr[current] = num;
			current++;
		}
	}

	int get_root() {
		return arr[0];
	}

	void children(int index) {
		int left = index * 2 + 1;
		int right = index * 2 + 2;

		if (left < current)
			cout << "First child: " << arr[left] << endl;
		if (right < current)
			cout << "Second child: " << arr[right] << endl;
	}


	void print_tree() {
		for (int i = 0; i < size; i++) {
			cout << "Parent: " << arr[i] << endl;
			children(i);
			cout << endl;
			cout << "==================" << endl;
		}

	}

};


int main()
{
	Tree t1;
	t1.insert(10);
	t1.insert(20);
	t1.insert(30);
	t1.insert(40);
	t1.insert(50);
	t1.insert(60);
	t1.insert(70);

	// 	t1.children(1);
	t1.print_tree();


	return 0;
}
