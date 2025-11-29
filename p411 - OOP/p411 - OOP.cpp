#include <iostream>

class Stack {
private:
	int maxSize;
	int* array;
	int pos;

public:
	Stack(int maxStack) : maxSize(maxStack) , pos(-1){
		array = new int[maxSize];
	}

	void push(int value) {
		if (!isFull()) {
			std::cerr << "Error! Stack is full" << std::endl;
		}
		else {
			array[++pos] = value;
		}

	}

	int pop() {
		if (!isEmpty()) {
			std::cerr << "Error! Stack is empty" << std::endl;
			return -1;
		}
		else {
			int value = array[pos];
			pos--;
			return value;
		}

	}

	int top() {
		if (!isEmpty()) {
			std::cerr << "Error! Stack is empty" << std::endl;
			return -1;
		}
		else {
			return array[pos];
		}
	}

	bool isEmpty() {
		if (pos == -1) {
			return false;
		}
	}

	bool isFull() {
		if (pos > maxSize - 1) {
			return false;
		}
	}

	int size() {
		return pos;
	}

	void show(){
		for (int i = 0; i <= pos; i++) {
			std::cout << array[i] << " ";
		}
		std::cout << std::endl;
	}
};

int main()
{
	Stack a(5);
	a.push(25);
	a.push(20);
	a.push(15);
	a.push(10);
	a.push(5);
	a.push(0);
	a.show();
	std::cout << "\nTop: " << a.top() << std::endl;
	std::cout << "Pop: " << a.pop() << std::endl;
	std::cout << "Size: " << a.size() + 1 << std::endl;
	std::cout << "Stack: ";
	a.show();
	std::cout << "\nTop: " << a.top() << std::endl;
	std::cout << "Pop: " << a.pop() << std::endl;
	std::cout << "Size: " << a.size() + 1 << std::endl;
	std::cout << "Stack: ";
	a.show();
	std::cout << "\nTop: " << a.top() << std::endl;
	std::cout << "Pop: " << a.pop() << std::endl;
	std::cout << "Size: " << a.size() + 1 << std::endl;
	std::cout << "Stack: ";
	a.show();

}

	