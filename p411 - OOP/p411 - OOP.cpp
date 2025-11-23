#include <iostream>

class Employer {
public:
    virtual void Print() const = 0;
    virtual ~Employer() = default;
};

class President : public Employer {
private:
    std::string name;
    std::string post;
    int salary;
    int numberOfTerms;
    int age;

public:

    President(const std::string& n, const std::string& p, int a, int terms, int sal)
        : name(n), post(p), age(a), numberOfTerms(terms), salary(sal) {
    }

    void Print() const override {
        std::cout << "Name: " << name << std::endl
            << "Post: " << post << std::endl
            << "Salary: " << salary << std::endl
            << "Number of Terms: " << numberOfTerms << std::endl
            << "Age: " << age << std::endl;
    }
};

class Manager : public Employer {
private:
    std::string name;
    std::string post;
    int age;
    int salary;
    int teamSize;

public:
    Manager(const std::string& n, const std::string& p, int a, int sal, int size)
        : name(n), post(p), age(a), salary(sal), teamSize(size) {
    }

    void Print() const override {
        std::cout << "Name: " << name << std::endl
            << "Post: " << post << std::endl
            << "Salary: " << salary << std::endl
            << "Size of team: " << teamSize << std::endl
            << "Age: " << age << std::endl;
    }
};

class Worker : public Employer {
private:
    std::string name;
    std::string post;
    int age;
    int salary;
    int hoursWorked;

public:
    Worker(const std::string& n, const std::string& p, int a, int sal, int hours)
        : name(n), post(p), age(a), salary(sal), hoursWorked(hours) {
    }

    void Print() const override {
        std::cout << "Name: " << name << std::endl
            << "Post: " << post << std::endl
            << "Salary: " << salary << std::endl
            << "Hours worked: " << hoursWorked << std::endl
            << "Age: " << age << std::endl;
    }
};

int main() {
    President president("Anton", "President", 45, 3, 150000);
    president.Print();

    std::cout << "\n";

    Manager manager("Ivan", "Manager", 35, 90000, 10);
    manager.Print();

    std::cout << "\n";

    Worker worker("Sergey", "Developer", 28, 60000, 160);
    worker.Print();

}