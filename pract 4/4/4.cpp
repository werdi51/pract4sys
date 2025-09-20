
#include <iostream>
#include <cmath>    
#include <iomanip> 

using namespace std;
#define DEBUG
//1
#define t1 2
#define z1 3
#define y1 cos(t1 + z1)
#define x1 4*log(pow(y1, 3)) - z1/t1

//2
#define x2 (-2.75)
#define y2 (-1.42)


double w(double x, double y) {
    return sqrt(12 - x + exp(y));
}

double f(double x, double y, double z) {
    return pow(cos(z), 2) + abs(x + y);
}

//3

int main()
{
    setlocale(0, "rus");
    //1
    cout << "Задание 1:\n" << endl;

#ifdef DEBUG

    cout << "t = " << t1 << endl;
    cout << "z = " << z1 << endl;
    cout << "t + z = " << t1 + z1 << endl;
    cout << "y = " << y1 << endl;
    cout << "y^3 =" << pow(y1, 3) << endl;
    cout << "ln(y^3) = " << log(pow(y1, 3)) << endl;
    cout << "4 * ln(y^3) = "<< 4 * log(pow(y1, 3)) << endl;
    cout << "z/t = "<< (double)z1 / t1 << endl;

#endif // DEBUG

    cout << "\n результат " << endl;
    cout << " x = 4*ln(y^3) - z/t = " << x1 << endl;
    cout << "" << endl;

    //2
    cout << "Задание 2:\n" << endl;

    cout << "Исходные данные:" << endl;
    cout << "x = " << x2 << endl;
    cout << "y = " << y2 << endl;
    cout << endl;

    double z = w(x2, y2);
    double b = f(x2, y2, z);

#ifdef DEBUG
    cout << "Отладочные расчеты" << endl;
    cout << "z = w(x,y) = sqrt(12 - x + e^y) = " << z << endl;
    cout << "b = cos^2 z + |x + y| = " << b << endl;
#endif
    cout << endl;
    cout << "Реузультат: b = " << b << endl;
    cout << endl;

    //3
    cout << "Задание 3:\n" << endl;
    cout << endl;

    cout << " ВАШ ПРИМЕР: \ny = 4 * cos(α / 2) * cos(5α / 2) * cos(4α)" << endl;
    cout << endl;

    double a;
    cout << "Введите значение a: ";
    cin >> a;

    double part1 = cos(a / 2);
    double part2 = cos(5 * a / 2);
    double part3 = cos(4 * a);

    double rez = 4 * part1 * part2 * part3;

    cout << "\nПромежуточные вычисления:" << endl;
    cout << "cos(a/2) = cos(" << a / 2 << ") = " << part1 << endl;
    cout << "cos(5a/2) = cos(" << 5 * a / 2 << ") = " << part2 << endl;
    cout << "cos(4a) = cos(" << 4 * a << ") = " << part3 << endl;

    cout << "\nФинальный результат:" << endl;
    cout << "y = 4 * " << part1 << " * " << part2 << " * " << part3 << " = " << rez << endl;

}

