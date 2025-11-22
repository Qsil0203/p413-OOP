#include <iostream>

class Pet {
protected:
	std::string name;

public:
	Pet() : name("") {};

	Pet(const std::string& name) : name(name) {};

	virtual void sound() const {}
	virtual void show() const {}
	virtual void type() const {}
};

class Dog : public Pet{
public:
	Dog(name) : Pet(name) {};
};


class Cat : public Pet{

};

class Hamster : public Pet{

};

class Parrot : public Pet{

};

int main()
{
	
}

