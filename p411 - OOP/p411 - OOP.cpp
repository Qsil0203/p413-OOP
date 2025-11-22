#include <iostream>
#include <vector>

class Passport {
private:
	std::string firstName;
	std::string lastName;
	std::string issueDate;
	std::string expiryDate;
	int passportNumber;
	
public:
	Passport() : firstName(""), lastName(""), passportNumber(0), issueDate(""), expiryDate(""){}

	Passport(const std::string& f, const std::string& l, int p, const std::string& i, const std::string& e) 
		: firstName(f) , lastName(l), passportNumber(p), issueDate(i), expiryDate(e) {}

	void displayInfoPassport() {
		std::cout << "First name: " << firstName << std::endl
			<< "Last name: " << lastName << std::endl
			<< "Pasport number: " << passportNumber << std::endl
			<< "Issue date: " << issueDate << std::endl
			<< "Expiry date: " << expiryDate << std::endl;
	}

};

class ForeignPassport : public Passport {
private:
	int foreignPassportNumber;
	std::vector <std::string> vissas;

public:
	ForeignPassport() : foreignPassportNumber(0) , vissas() {}

	ForeignPassport(int f, std::vector <std::string> vissas) : foreignPassportNumber(f), vissas(vissas){}

	void displayInfoForeignPassport() {
		displayInfoPassport();
		std::cout << "ForeignPassport number: " << foreignPassportNumber << std::endl;
		std::cout << "Country: ";
		for (const auto& visa : vissas) {
			std::cout << visa << std::endl;
		}
	}
};

int main()
{
	Passport p1("Ivan", "Ivanov", 123456, "2020-01-01", "2030-01-01");
	std::cout << "Passport Info:\n";
	p1.displayInfoPassport();
	std::cout << "\n\n";

	std::vector<std::string> visas = { "USA", "Canada", "Germany" };
	ForeignPassport fp1(987654, visas);
	std::cout << "Foreign Passport Info:\n";
	fp1.displayInfoForeignPassport();
}

