// Задача 1. Фигуры. Количество сторон.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>

class Figure
{
	int A = 0;
	int B = 3;
	int C = 4;
public:
	void public_method()
	{
		std::cout << A;
	}
protected:
	void public_method1()
	{
		std::cout << B;
	}
	void public_method2()
	{
		std::cout << C;
	}
};

class Triangle : protected Figure
{
	public:
	void method1()
	{
		public_method1();
	}
};

class Quadrilateral : protected Figure
{
	public:
	void method() 
	{
		public_method2();
	}
};


int main(int argc, char** argv)
{
	std::cout << "Number of sides:" << std::endl;
	Figure figure;
	std::cout << "Figure: ";
	figure.public_method();
	std::cout << std::endl;

    Triangle triangle;
	std::cout << "Triangle: ";
	triangle.method1(); // ???
	std::cout << std::endl;

	Quadrilateral quadrilateral;
	std::cout << "Quadrilateral: ";
	quadrilateral.method();
	std::cout << std::endl;

	return EXIT_SUCCESS;
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
