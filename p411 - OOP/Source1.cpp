#include <iostream>

class Date {
private:
	int day;
	int month;
	int year;

public:

	Date(int day, int month, int year)
		: day(day), year(year), month(month) {};
	
	int daysInMonth(int m) const {
		 int daysPerMonth[] = { 31, 28, 31, 30, 31, 30,
								31, 31, 30, 31, 30, 31 };
		return daysPerMonth[m - 1];
	}

	int toDays() {
		int totalDay = 0;
		for (int i = 0; i < year; i++) {
			totalDay += 365;
		}

		for (int i = 0; i < month; i++) {
			totalDay += daysInMonth(i);
		}

		totalDay += day;
		return totalDay;
	}

	int operator-(const Date& other) {
		return this->toDays() - other.toDays();
	}

	Date operator+(int days) {
		int totalDays = toDays() + days;

		year = 0;
		while (totalDays > 365) {
			totalDays -= 365;
			year++;
		}
	}

	int month = 1;
	while (true) {
		int dayInMonth = daysInMonth(month);
		if (totalDays < daysInMonth) break;
		totalDays -= daysInMonth;
		m++
	}
};

int main() 
{
	Date date1(11, 11, 2001);
	Date date2(5, 10, 1999);

	cout << date1.operator-(date2);
}