#include <iostream>

class Vehicle {
protected:
	std::string brand;
	std::string model;
	int year;
	double maxSpeed;
	double maxWeight;
	bool isOperational;

public:
	Vehicle() : brand(""), model(""), year(0), maxSpeed(0), maxWeight(0), isOperational(true){}

	Vehicle(const std::string& b, const std::string& model, int y, double max, double w, bool is) 
		: brand(b), model(model), year(y), maxSpeed(max), maxWeight(w), isOperational(is) {}

	void InfoVehicle() const {
		std::cout << "Brand: " << brand << std::endl
			<< "Model: " << model << std::endl
			<< "Year: " << year << std::endl
			<< "Max speed: " << maxSpeed << std::endl
			<< "Weight: " << maxWeight << std::endl
			<< "Is operational: " << (isOperational ? "Исправна" : "Неисправна") << std::endl;
	}

	virtual double calculateTime(double distant) const = 0{}
	virtual double calculatorCost(double vehicleWeight) const = 0{}
};

class Car : public Vehicle {
public:
	Car(const std::string& b, const std::string& model, int y, double max, double w, bool is) : Vehicle(b, model ,y , max, w, is) {};

	double calculateTime(double distant) const override {
		if (!isOperational || distant <= 0) return -1;
		return distant / maxSpeed * 60;
	}

	double calculatorCost(double vehicleWeight) const override {
		if (!isOperational || vehicleWeight > maxWeight) return -1;
		return vehicleWeight * 2 + 100;
	}
};

class Cart : public Vehicle {
public:
	Cart(const std::string& b, const std::string& model, int y, double max, double w, bool is) : Vehicle(b, model, y, max, w, is) {};

	double calculateTime(double distant) const override {
		if (!isOperational || distant <= 0) return -1;
		return distant / (maxSpeed / 2) * 60;
	}

	double calculatorCost(double vehicleWeight) const override {
		if (!isOperational || vehicleWeight > maxWeight) return -1;
		return vehicleWeight * 3 + 150;
	}

};

class Bicycle : public Vehicle {
public:
	Bicycle(const std::string& b, const std::string& model, int y, double max, double w, bool is) : Vehicle(b, model, y, max, w, is) {};

	double calculateTime(double distant) const override {
		if (!isOperational || distant <= 0) return -1;
		return distant / (maxSpeed / 2) * 60;
	}

	double calculatorCost(double vehicleWeight) const override {
		if (!isOperational || vehicleWeight > maxWeight) return -1;
		return vehicleWeight * 1.5 + 50;
	}

};

int main()
{
	setlocale(LC_ALL, "RU");

	Car car("Toyota", "Camry", 2020, 120, 500, true);
	Bicycle bicycle("Trek", "Mountain Bike", 2018, 30, 20, true);
	Cart cart("Peasant", "Wooden Cart", 1850, 10, 1000, true);

	double distance = 100;
	double cargoWeight = 100; 

	std::cout << "Расчеты:\n";

	std::cout << "Автомобиль:\n";
	car.InfoVehicle();
	std::cout << "Время путешествия: " << car.calculateTime(distance) << " минут\n"
		<< "Стоимость перевозки груза: $" << car.calculatorCost(cargoWeight) << "\n\n";

	std::cout << "Велосипед:\n";
	bicycle.InfoVehicle();
	std::cout << "Время путешествия: " << bicycle.calculateTime(distance) << " минут\n"
		<< "Стоимость перевозки груза: $" << bicycle.calculatorCost(cargoWeight) << "\n\n";

	std::cout << "Повозка:\n";
	cart.InfoVehicle();
	std::cout << "Время путешествия: " << cart.calculateTime(distance) << " минут\n"
		<< "Стоимость перевозки груза: $" << cart.calculatorCost(cargoWeight) << "\n";
}

