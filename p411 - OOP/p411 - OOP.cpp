#include <iostream>
#include <cmath>

template<typename T>
T avarage(T numbers[], int size) {
	T sum = T();

	for (int i = 0; i < size; i++) {
		sum += numbers[i];
	}

	return sum / T(size);
}

// task 3
template<typename B>
B maxValue(B a, B b) {
	return (a > b) ? a : b;
}

// task 4
template<typename Q>
Q minValue(Q a, Q b) {
	return (a > b) ? b : a;
}

// task 2
template<typename R>
R findX(R a, R b) {
	return -b / a;
}

template<typename R>
void findX(R a, R b, R c) {
	if (a == 0) {
		R x = findX(b, c);
		std::cout << "Линейное уравнение: x = " << x << std::endl;
	}

	R D = b * b - R(4) * a * c;
	
	if (D > 0) {
		R sqrtD = sqrt(D);
		R x1 = (-b - sqrtD) / (R(2) * a);
		R x2 = (-b + sqrtD) / (R(2) * a);
		
		std::cout << "Два решения: x1 = " << x1 << ", x2 = " << x2 << std::endl;
	}
	else if (D == 0) {
		R x = -b / (R(2) * a);
		std::cout << "Один корень: x = " << x << std::endl;
	}
	else {
		std::cout << "Решений нет" << std::endl;
	}


}

int main()
{
	setlocale(LC_ALL, "RU");

	int array[5] = { 1 , 2 , 3 , 4 , 5};
	double arr[5] = { 1.2 , 2.3 , 3.4 , 4.5 , 5.6 };
	std::cout << "avarage: " << avarage(array, 5);
	std::cout << "\navarage: " << avarage(arr, 5) << std::endl;
	
	std::cout << findX(2.0 , 5.0) << std::endl;
	findX(5, 25 , 12);

}


/*class Box {
private: 
	T value;

public:
	 Box(T v) : value(v) {}

	 T get() const [
		 return T;
	 ]
};

template<typename T>

T sumValue(T a, T b) {
	return a + b;
}

void print(int x) {
	std::cout << x;
}*/

	/*Box<int> a(10);
	Box<std::string> b("biba");*/
	/*std::cout << sumValue(125.2, 325.8) << std::endl;
	std::cout << sumValue<int>(15 , 145) << std::endl;*/