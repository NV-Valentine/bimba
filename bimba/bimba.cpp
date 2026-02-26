#include <iostream>
#define SUM(n1, n2) n1+n2
#define SQUARE 4
#define FOR_PERIMETR 2

int main()
{
	int i;
	std::cin >> i;
	if (i == 1)
	{
		int a;
		std::cin >> a;
		std::cout << a * SQUARE << "Perimetr";
	}
	if (i == 2)
	{
		int a, b;
		std::cin >> a, b;
		std::cout << (a * b) * FOR_PERIMETR << "";
	}
}