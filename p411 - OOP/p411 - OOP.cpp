#include <iostream>
#include <vector>

class List {
public:
	virtual void insert(int value) = 0;
	virtual int remove() = 0;
	virtual void Print() const = 0;
};

class Stack : public List{
private:
	std::vector <int> data;

public:
	void insert(int value) override {
		data.push_back(value);
	}	

	int remove() override {
		if (data.empty()) {
			std::cout << "Stack is empty";
			return -1;
		}

		int value = data.back();
		data.pop_back();
		return value;
	}

	void Print()const override {
		std::cout << "Stack value: ";

		for (auto it = data.rbegin(); it != data.rend(); it++) {
			std::cout << *it << " ";
		}
		std::cout << std::endl;
	}
};

class Queue : public List {
private:
	std::vector <int> data;

public:
	void insert(int value) override {
		data.push_back(value);
	}

	int remove() override {
		if (data.empty()) {
			std::cout << "Queue is empty";
			return 1;
		}

		int value = data.front();
		data.erase(data.begin());
		return value;

	}

	void Print() const override {
		std::cout << "Queue value: ";

		for (int value : data) {
			std::cout << value << " ";
		}
		std::cout << std::endl;
	}
};

int main()
{
	List* list;
	Stack stak;

	list = &stak;

	list->insert(10);
	list->insert(20);
	list->insert(30);

	list->Print();

	std::cout << "Remove: " << list->remove() << std::endl; 
	list->Print();

	std::cout << "\n";

	Queue queue;
	list = &queue;

	list->insert(100);
	list->insert(200);
	list->insert(300);

	list->Print();
	std::cout << "Remove from queue: " << list->remove() << std::endl;
	list->Print();
}

