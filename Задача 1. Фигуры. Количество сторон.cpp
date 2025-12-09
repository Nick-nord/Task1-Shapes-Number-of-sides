// Задача 1. Фигуры. Количество сторон.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>

class Figure
{
	std::string stringFigure;
	int sidesCount;
public:
	
	Figure(std::string stringFigure, int sidesCount)
	{
		this->stringFigure = stringFigure;
		this->sidesCount = sidesCount;
	}
	
	void getSidesFigure() const
	{
		std::cout << stringFigure << " : " << sidesCount << std::endl;
	}
};

class Triangle : public Figure
{
	std::string stringTriangle;
	int sidesTriangle;
public:
	using Figure::Figure;
	
};

class Quadrilateral : public Figure
{
	std::string stringQuadrilateral;
    int sidesQuadrilateral;
public:
	using Figure::Figure;
};


int main(int argc, char** argv)
{
	std::cout << "Number of sides:" << std::endl;
	Figure figure ("Figure", 0);
	figure.getSidesFigure();
	

	Triangle triangle ("Triangle", 3);
	triangle.getSidesFigure();
	

	Quadrilateral quadrilateral ("Quadrilateral", 4);
	quadrilateral.getSidesFigure();
		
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
