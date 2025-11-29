#include <iostream>

struct Node {
	int value;
	Node* next;
	Node(int v) : value(v) , next(nullptr) {}
};

class LinkedList {
private:
	Node* head;

public:
	LinkedList() : head(nullptr) {};

	void push_front(int v) {
		Node* node = new Node(v);
		node->next = head;
		head = node;
	}

	void push_back(int v) {
		Node* node = new Node(v);

		if (!head) {
			head = node;
		}
		else {
			Node* current = head;
			while (current->next) {
				current = current->next;
			}
			current->next = node;
		}
	}

	void deleteIndex(int v, int target) {
		Node* current = head;

		while (current && current->value != target) {
			current = current->next;
		}

		if (!current) std::cout << "Not found";

		Node* node = new Node(v);
		node = current->next;
		current->next = node;
	}

	void count() {
		Node* currnet = head;
		int count = 0;

		while (currnet->next) {
			count++;
		}

		std::cout << "Element: " << count << std::endl;
	}

	void print() {
		Node* current = head;
		while (current) {
			std::cout << current->value << " ";
			current = current->next;
		}
		std::cout << std::endl;
	}
};

int main()
{
	LinkedList l;

	l.push_back(0);
	l.push_back(5);
	l.push_back(10);
	l.print();

}

	