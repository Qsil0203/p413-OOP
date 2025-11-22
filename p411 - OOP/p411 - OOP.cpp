#include <iostream>

class Student {
private:
	std::string name;
	std::string surname;
	int id;
	int age;
	int course;
	double average_score;

public:
	Student()
		: name(""), surname(""), id(0), age(0), course(0), average_score(0.0) {}

	Student(int i, int a, int c, double av, const std::string& n, const std::string& s) 
		: id(i), age(a), course(c), average_score(av), name(n), surname(s){}

	void displayInfoStudent() const {
		std::cout << "Name: " << name << "\nSurname: " << surname
			<< "\nID: " << id << "\nAge: " << age
			<< "\nCourse: " << course << "\nAverage score: " << average_score
			<< std::endl;
	}
};

class Aspirant : public Student{
private:
	std::string research_topic;
	std::string supervisor_name;

public:
	Aspirant(int i, int a, int c, double av, const std::string& n, const std::string& s, const std::string& r, const std::string& super)
		: Student(i, a, c, av, n, s) , research_topic(r) , supervisor_name(super) {}

	void displayInfoAspirant() const {
		displayInfoStudent();
		std::cout << "Research topic: " << research_topic << "\nSupervisor: " << supervisor_name << std::endl;
	}
};

int main()
{
	Student s(1, 20, 2, 4.2, "Ivan", "Ivanov");
	s.displayInfoStudent();

	std::cout << "\n";

	Aspirant a(2, 22, 3, 4.8, "Anna", "Petrova", "Quantum Computing", "Dr. Smith");
	a.displayInfoAspirant();

}

