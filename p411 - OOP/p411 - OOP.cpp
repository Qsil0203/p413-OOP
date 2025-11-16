#include <iostream>

class Date {
private:
	int day;
	int month;
	int year;

	static const int daysPerMonth[12];

	bool IsLeapYear(int year) const {
		return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
	}

	int daysInCurrnetMonth(int month, int year) const {
		if (month == 2) {
			return IsLeapYear(year) ? 29 : 28;
		}
		return daysPerMonth[month - 1];
	}

	int toDays() const {
		int totalDays = 0;
		for (int y = 0; y < year; y++) {
			totalDays += IsLeapYear(y) ? 366 : 365;
		}

		for (int m = 0; m < month; m++) {
			totalDays += daysInCurrnetMonth(m, year);
		}

		totalDays += day;
		return totalDays;
	}

	void fromDays(int totalDays) {
		year = 0;
		while (true) {
			int daysInYear = IsLeapYear(year) ? 366 : 365;
			if (totalDays >= daysInYear) {
				totalDays -= daysInYear;
				year++;
			}
			else {
				break;
			}
		}

		month = 1;
		while (true) {
			int daysInCurrMonth = daysInCurrnetMonth(month, year);
			if (totalDays >= daysInCurrMonth) {
				totalDays -= daysInCurrMonth;
				month++;
			}
			else {
				break;
			}
		}

		day = totalDays + 1;
	}



public:

	Date(int day = 1, int month = 1, int year = 0)
		: day(day), year(year), month(month) {
	};

	int operator-(Date other) const {
		return toDays() - other.toDays();
	}

	Date& operator+=(int days) {
		int totalDays = toDays() + days;
		fromDays(totalDays);
		return *this;
	}

	void print() const {
		std::cout << day << "." << month << "." << year << std::endl;
	}
};

const int Date::daysPerMonth[12] = { 31, 28, 31, 30, 31, 30,31, 31, 30, 31, 30, 31 };

int main()
{
	setlocale(LC_ALL, "RU");

	Date date1(11, 11, 2025);
	Date date2(5, 10, 1999);

	int diff = date1 - date2;
	std::cout << "Разница в днях: " << diff << std::endl;

	date1 += 10;
	std::cout << "Дата 1 после добавления 10 дней: ";
	date1.print();
}