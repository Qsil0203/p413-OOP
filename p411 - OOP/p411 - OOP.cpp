#include <iostream>

class Pet {
protected:
	std::string name;
	std::string type;

public:
	Pet() : name(""), type("") {};

	Pet(const std::string& name , const std::string& type) : name(name), type(type) {};

	virtual void sound() const {}
	virtual void show() const {}
	virtual void type() const {}
};

class Dog : public Pet{
public:
	Dog(const std::string& name, const std::string& type) : name(name), type(type) {};

	void sound() const override {
		std::cout << "Gav Gav" << std::endl;
	}

	void show() const override {
		std::cout << "Pet name: " << name << std::endl;
	}
};

class Cat : public Pet{
public:
	Cat(const std::string& name, const std::string& type) : name(name), type(type) {};

	void sound() const override {
		std::cout << "Mya Mya" << std::endl;
	}

	void show() const override {
		std::cout << "Pet name: " << name << std::endl;
	}
};

class Hamster : public Pet{
public:
	Hamster(const std::string& name, const std::string& type) : name(name), type(type) {};

	void sound() const override {
		std::cout << "Hmm Hmm" << std::endl;
	}

	void show() const override {
		std::cout << "Pet name: " << name << std::endl;
	}
};

class Parrot : public Pet{
public:
	Parrot(const std::string& name, const std::string& type) : name(name), type(type) {};

	void sound() const override {
		std::cout << "Kir Kir" << std::endl;
	}

	void show() const override {
		std::cout << "Pet name: " << name << std::endl;
	}
};

int main()
{
	Dog dog("Peta");
	Cat cat("Vasya");
	Hamster hamster("Kolya");
	Parrot parrot("Tolya");

	dog.sound();
	dog.show();
	dog.type()

	
}

