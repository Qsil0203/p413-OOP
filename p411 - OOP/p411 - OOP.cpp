#include <iostream>
#include <vector>

class Worker {
private:
	std::string first_name;
	std::string middle_name;
	std::string surname;
	std::string post;
	int year_employment;
	int salary;

public:

	Worker(const std::string& fname, const std::string& mname, const std::string& sname, const std::string& post, int year_employment, int salary)
		: first_name(fname), middle_name(mname), surname(sname), post(post), year_employment(year_employment), salary(salary) {};

	void printInfo() const {
		std::cout << "ФИО: " << surname << ' ' << first_name << ' ' << middle_name << std::endl;
		std::cout << "Должность: " << post << std::endl;
		std::cout << "Год трудоустройства: " << year_employment << std::endl;
		std::cout << "Зарплата: " << salary << " $ " << std::endl << std::endl;
	}

	static void WorkExp(const std::vector<Worker> workers, int exp) {
		std::cout << "========== Worker(s) with exp " << exp << "==========" << std::endl;
		bool found = false;

		for (const auto& worker : workers) {
			if (worker.year_employment == exp) {
				worker.printInfo();
				found = true;
			}
		}

		if (!found) {
			std::cout << "Работники с таким стажем не были найдены" << std::endl;
		}
	}

	static void WokrSalary(const std::vector<Worker> workers, int salary) {
		std::cout << "========== Worker(s)  salary  more than " << salary << " ==========" << std::endl;
		bool found = false;

		for (const auto& worker : workers) {
			if (worker.salary > salary) {
				worker.printInfo();
				found = true;
			}
		}

		if (!found) {
			std::cout << "Работники с зарплатой больше данной не был найден" << std::endl;
		}
	}

	static void WokrPost(const std::vector<Worker> workers, const std::string& post ) {
		std::cout << "========== Worker(s)  with " << post << " ==========" << std::endl;
		bool found = false;

		for (const auto& worker : workers) {
			if (worker.post == post) {
				worker.printInfo();
				found = true;
			}
		}

		if (!found) {
			std::cout << "Работники с данной должностью не был найден" << std::endl;
		}
	}
};

int main()
{
	setlocale(LC_ALL, "RU");

	std::vector<Worker> workers = {
		{"Иван", "Иванович", "Иванов", "Программист", 15, 120000},
		{"Сергей", "Сергеевич", "Семенов", "Менеджер проекта", 2018, 150000},
		{"Анна", "Александровна", "Петрова", "Бухгалтер", 15, 90000},
		{"Михаил", "Николаевич", "Васильев", "Администратор базы данных", 12, 110000},
		{"Елена", "Викторовна", "Смирнова", "HR-менеджер", 17, 80000} 
	};

	Worker::WorkExp(workers, 15);

	Worker::WokrSalary(workers, 100000);

	Worker::WokrPost(workers, "Программист");
}

