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
	virtual void typePet() const {}
};

class Dog : public Pet{
public:
	Dog(const std::string& name, const std::string& type) :Pet( name, type) {};

	void sound() const override {
		std::cout << "Pet sound: Gav Gav" << std::endl;
	}

	void show() const override {
		std::cout << "Pet name: " << name << std::endl;
	}

	void typePet() const override {
		std::cout << "Type pet: " << type << std::endl;
	}
};

class Cat : public Pet{
public:
	Cat(const std::string& name, const std::string& type) :Pet(name, type) {};

	void sound() const override {
		std::cout << "Pet sound: Mya Mya" << std::endl;
	}

	void show() const override {
		std::cout << "Pet name: " << name << std::endl;
	}

	void typePet() const override {
		std::cout << "Type pet: " << type << std::endl;
	}
};

class Hamster : public Pet{
public:
	Hamster(const std::string& name, const std::string& type) :Pet(name, type) {};

	void sound() const override {
		std::cout << "Pet sound: Hmm Hmm" << std::endl;
	}

	void show() const override {
		std::cout << "Pet name: " << name << std::endl;
	}

	void typePet() const override {
		std::cout << "Type pet: " << type << std::endl;
	}
};

class Parrot : public Pet{
public:
	Parrot(const std::string& name, const std::string& type) :Pet(name, type) {};

	void sound() const override {
		std::cout << "Pet sound: Kir Kir" << std::endl;
	}

	void show() const override {
		std::cout << "Pet name: " << name << std::endl;
	}

	void typePet() const override {
		std::cout << "Type pet: " << type << std::endl;
	}
};

int main()
{
	Dog dog("Peta", "Dog");
	Cat cat("Vasya", "Cat");
	Hamster hamster("Kolya", "Hamster");
	Parrot parrot("Tolya", "Parrot");

	dog.sound();
	dog.show();
	dog.typePet();

	std::cout << "\n";

	cat.sound();
	cat.show();
	cat.typePet();

	std::cout << "\n";

	hamster.sound();
	hamster.show();
	hamster.typePet();

	std::cout << "\n";

	parrot.sound();
	parrot.show();
	parrot.typePet();
}

