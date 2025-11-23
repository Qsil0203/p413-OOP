#include <iostream>

class Shape {
protected:
	virtual int are() const = 0;
};

class Circle : public Shape {

};

int main()
{
	std::cout << "Hello World!\n";
}

