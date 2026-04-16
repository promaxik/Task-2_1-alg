#include <iostream>

int fibonacci_number(int n) {
	if (n == 0) {
		return 0;
	}
	if (n == 1) {
		return 1;
	}
	if (n >= 2) {
		return (fibonacci_number(n - 1) + fibonacci_number(n - 2));
	}
}	

//Сложность по памяти O(n), т.к. память=глубина рекурсии*память одного вызова. Память одного вызова O(1), а глубина рекурсии в худшем случае n.
//Сложность по времени O(2ⁿ), т.к. каждый вызов функции порождает до двух новых вызовов, и общее количество вызовов растёт экспоненциально (≈ 2ⁿ).
int main()
{
	int fibonacci_index{};
	std::cout << "Введите номер числа Фибоначчи: ";
	std::cin >> fibonacci_index;
	std::cout << "Число Фибоначчи на позиции " << fibonacci_index << ": " << fibonacci_number(fibonacci_index) << std::endl;
	return 0;
}
