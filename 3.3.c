#include <stdio.h>
#include <math.h>

/**
@brief Вычисляет значение функции exp(2x)
@param x Значение аргумента
@return Значение функции в точке x
*/
double getY(const double x);

/**
@brief Вычисляет сумму ряда с заданной точностью
@param x Значение аргумента
@param e Заданная точность
@return Сумма ряда в точке x
*/
double sumE(const double x, const double e);

/**
@brief Вычисляет коэффициент перехода к следующему члену ряда
@param i Индекс текущего члена начиная с нуля
@param x Значение аргумента
@return Рекуррентный коэффициент
*/
double getCoef(const int i, const double x);

/**
@brief Выводит таблицу значений функции и суммы ряда
@return 0 при успешном завершении программы
*/
int main(void)
{
const double xbegin = 0.1;
const double xend = 1.0;
const double step = 0.1;
const double e = pow(20.0, -4.0);
printf("%5s %15s %15s\n", "x", "y(x)", "S(x)");
for (int i = 0; xbegin + i * step <= xend; i++)
{
const double x = xbegin + i * step;
printf("%5.1f %15.8f %15.8f\n", x, getY(x), sumE(x, e));
}
return 0;
}

double getY(const double x)
{
return exp(2.0 * x);
}

double sumE(const double x, const double e)
{
double a = 1.0;
double result = 0.0;
int i = 0;
// На данном отрезке после первых двух членов
// каждый следующий член не больше половины предыдущего
while (fabs(a) >= e / 2.0)
{
    result += a;
    a *= getCoef(i, x);
    i++;
}

return result;
}

double getCoef(const int i, const double x)
{
return 2.0 * x / (i + 1.0);
}
