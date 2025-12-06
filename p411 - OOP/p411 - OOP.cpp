#include <iostream>
#include <cmath>
#include <array>

// task 1
template<typename T>
double avarage(T numbers[], int size) {
	T sum = T(0);

	if (size == 0) return 0.0;

	for (int i = 0; i < size; i++) {
		sum += numbers[i];
	}

	return static_cast<double>(sum) / size;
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
	if (a == 0) return -b;
	return -b / a;
}

/*template<typename R>
void findX(R a, R b, R c) {
	if (a == 0) {
		R x = findX(b, c);
		std::cout << "Линейное уравнение: x = " << x << std::endl;
	}

	R D = b * b - 4 * a * c;
	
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


}*/

template <typename T>
struct QuadraticRoots {
	std::array<T, 2> roots;
	int count;
};

template <typename T>
QuadraticRoots<T> solveQuadration(T a, T b, T c) {
	QuadraticRoots<T> result;
	result.roots = { T(0), T(0) };
	result.count = 0;

	if (a == T(0)) {
		result.roots[0] = findX(b, c);
		result.count = 1;
		return result;
	}

	T discriminant = b * b - 4 * a * c;

	if (discriminant > T(0)) {
		result.roots[0] = (-b + std::sqrt(discriminant)) / (2 * a);
		result.roots[1] = (-b - std::sqrt(discriminant)) / (2 * a);
		result.count = 2;
	}
	else if (discriminant == T(0)) {
		result.roots[0] = -b / (2 * a);
		result.count = 1;
	}
	else {
		result.count = 0;
	}

	return result;
}

template<typename T>
void printRoots(QuadraticRoots<T> &result) {
	if (result.count == 0) {
		std::cout << "\nКорней нет." << std::endl;
	}
	else if (result.count == 2) {
		std::cout << "Два корня: "
			<< "x1 = " << result.roots[0] << " "
			<< "x2 = " << result.roots[1];
 	}
	else {
		std::cout << "\nОдин корень: "
			<< "x = " << result.roots[0];
	}
}

int main()
{
	setlocale(LC_ALL, "RU");

	std::cout << "Linear: " << findX(2, 4) << std::endl;
	auto roots = solveQuadration(1, -5, 6);
	printRoots(roots);

	auto roots1 = solveQuadration(1, -6, 9);
	printRoots(roots1);

	auto roots2 = solveQuadration(1, 0, 1);
	printRoots(roots2);
}

/*int array[5] = { 1 , 2 , 3 , 4 , 5};
	double arr[5] = { 1.2 , 2.3 , 3.4 , 4.5 , 5.6 };
	std::cout << "avarage: " << avarage(array, 5);
	std::cout << "\navarage: " << avarage(arr, 5) << std::endl;
	
	std::cout << findX(2.0 , 5.0) << std::endl;
	findX(5, 25 , 12);*/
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