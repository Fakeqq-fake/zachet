#include <iostream>  // Подключаем библиотеку для работы с потоками ввода-вывода (cin, cout)
#include <cmath>     // Подключаем математическую библиотеку (функции sqrt, abs и др.)
#include <iomanip>  // Подключаем библиотеку манипуляторов ввода-вывода (setprecision)

using namespace std;  // Используем стандартное пространство имён std, чтобы не писать std:: перед функциями

int main() {  // Начало главной функции программы
    setlocale(LC_ALL, "RUS");
    double a1 = 14.0 / 17.0;  // Вычисляем точное значение дроби 14/17 и сохраняем в переменной типа double
    double a2 = 0.824;  // Задаём приближённое значение 14/17 с тремя знаками после запятой
    double b1 = sqrt(53.0);  // Вычисляем точное значение квадратного корня из 53 с помощью функции sqrt()
    double b2 = 7.28;  // Задаём приближённое значение √53 с двумя знаками после запятой

    double delta_a = abs(a1 - a2);  // Находим абсолютную погрешность для 14/17: модуль разности точного и приближённого значений
    double delta_b = abs(b1 - b2);  // Находим абсолютную погрешность для √53: модуль разности точного и приближённого значений

    double rel_err_a = delta_a / a1;  // Рассчитываем относительную погрешность для 14/17: делим абсолютную погрешность на точное значение
    double rel_err_b = delta_b / b1;  // Рассчитываем относительную погрешность для √53: делим абсолютную погрешность на точное значение

    // Выводим относительную погрешность 14/17 в процентах: умножаем на 100, задаём точность вывода 6 значащих цифр с помощью setprecision(6)
    cout << "Относительная погрешность 14/17 = " << setprecision(6) << rel_err_a * 100 << "%" << endl;
    // Аналогично выводим относительную погрешность √53 в процентах
    cout << "Относительная погрешность √53 = " << setprecision(6) << rel_err_b * 100 << "%" << endl;

    double num = 23.3748;  // Задаём исходное число, которое нужно округлить Сомнительные цифры — это цифры в приближённом числе, которые могут быть неточными из‑за погрешности измерения или вычислений. Они следуют за верными цифрами — теми, что известны с гарантированной точностью.
    double rel_err = 0.0027;  // Задаём относительную погрешность числа (0.27 %)
    double abs_err = num * rel_err;  // Рассчитываем абсолютную погрешность: умножаем число на относительную погрешность
    double rounded = round(num * 100) / 100;  // Округляем число до двух знаков после запятой: умножаем на 100, округляем функцией round(), затем делим на 100

    double final_abs_err = abs(num - rounded);  // Находим фактическую абсолютную погрешность округления: модуль разности исходного и округлённого чисел

    cout << "Округлённое число: " << rounded << endl;  // Выводим округлённое число
    cout << "Абсолютная погрешность: " << final_abs_err << endl;  // Выводим абсолютную погрешность результата округления

    double x = 0.645;  // Задаём число, для которого рассчитываем предельные погрешности
    double max_abs_err = 0.0005;  // Задаём предельную абсолютную погрешность (по условию — половина единицы младшего разряда)
    double max_rel_err = max_abs_err / x;  // Рассчитываем предельную относительную погрешность: делим предельную абсолютную на само число

    cout << "Предельная абсолютная погрешность: " << max_abs_err << endl;  // Выводим предельную абсолютную погрешность
    cout << "Предельная относительная погрешность: " << max_rel_err * 100 << "%" << endl;  // Выводим предельную относительную погрешность в процентах

    return 0;  // Завершаем выполнение функции main() с кодом возврата 0 (успешное завершение)
}







#include <iostream> // Подключаем библиотеку для ввода/вывода данных
#include <cmath>    // Подключаем библиотеку для математических функций (sqrt, fabs)
#include <iomanip>  // Подключаем библиотеку для форматирования вывода (setprecision)

int main() {
    // Задаем значения параметров a, b, c согласно варианту 1
    double a = 3.4;   // Параметр a
    double b = 6.22;  // Параметр b
    double c = 0.149; // Параметр c

    // Оцениваем погрешности начальных данных (предположим, последнее десятичное число имеет погрешность +/- 0.001)
    double delta_a = 0.001;
    double delta_b = 0.001;
    double delta_c = 0.001;

    // Вычисляем значение Z
    // Формула: Z = sqrt(ab) / (b - 2c)

    // Шаг 1: Вычисляем произведение ab
    double ab = a * b; // ab = 3.4 * 6.22

    // Шаг 2: Вычисляем квадратный корень из ab
    double sqrt_ab = std::sqrt(ab); // sqrt_ab = sqrt(3.4 * 6.22)

    // Шаг 3: Вычисляем знаменатель (b - 2c)
    double denominator = b - 2 * c; // denominator = 6.22 - 2 * 0.149

    // Шаг 4: Вычисляем Z
    double Z = sqrt_ab / denominator; // Z = sqrt_ab / denominator

    // Оцениваем погрешность вычислений

    // Погрешность произведения ab: delta_ab = |b*delta_a| + |a*delta_b|
    double delta_ab = std::fabs(b * delta_a) + std::fabs(a * delta_b);

    // Погрешность квадратного корня: delta_sqrt_ab = delta_ab / (2 * sqrt_ab)
    double delta_sqrt_ab = delta_ab / (2 * sqrt_ab);

    // Погрешность произведения 2c: delta_2c = 2 * delta_c
    double delta_2c = 2 * delta_c;

    // Погрешность знаменателя (b - 2c): delta_denominator = delta_b + delta_2c
    double delta_denominator = delta_b + delta_2c;

    // Относительная погрешность знаменателя: rel_delta_denominator = delta_denominator / fabs(denominator)
    double rel_delta_denominator = delta_denominator / std::fabs(denominator);

    // Общая абсолютная погрешность Z (для деления): delta_Z = |Z| * (delta_sqrt_ab / sqrt_ab + rel_delta_denominator)
    double delta_Z = std::fabs(Z) * (delta_sqrt_ab / sqrt_ab + rel_delta_denominator);

    // Формируем вывод с учетом погрешностей
    std::cout << std::fixed << std::setprecision(6); // Устанавливаем точность вывода до 6 знаков после запятой

    // Вывод исходных данных
    std::cout << "Исходные параметры:" << std::endl;
    std::cout << "a = " << a << " (погрешность +/- " << delta_a << ")" << std::endl;
    std::cout << "b = " << b << " (погрешность +/- " << delta_b << ")" << std::endl;
    std::cout << "c = " << c << " (погрешность +/- " << delta_c << ")" << std::endl;
    std::cout << std::endl;

    // Вывод промежуточных шагов
    std::cout << "Порядок вычислений:" << std::endl;
    std::cout << "1. ab = " << ab << std::endl;
    std::cout << "2. sqrt(ab) = " << sqrt_ab << std::endl;
    std::cout << "3. b - 2c = " << denominator << std::endl;
    std::cout << std::endl;

    // Вывод погрешностей
    std::cout << "Оценка погрешностей:" << std::endl;
    std::cout << "Погрешность ab: +" << delta_ab << std::endl;
    std::cout << "Погрешность sqrt(ab): +" << delta_sqrt_ab << std::endl;
    std::cout << "Погрешность (b - 2c): +" << delta_denominator << std::endl;
    std::cout << std::endl;

    // Вывод результата
    std::cout << "Искомое значение Z:" << std::endl;
    std::cout << "Z = " << Z << std::endl;
    std::cout << "Абсолютная погрешность Z: +" << delta_Z << std::endl;

    // Оцениваем результат с учетом погрешности, округляя погрешность до наименьшего значащего разряда
    int precision_for_error = 0;
    double temp_delta_Z = delta_Z;
    while (temp_delta_Z < 1.0) {
        temp_delta_Z *= 10;
        precision_for_error++;
    }
    // Округляем delta_Z
    double rounded_delta_Z = std::round(delta_Z * std::pow(10, precision_for_error)) / std::pow(10, precision_for_error);

    // Округляем Z до того же разряда, что и погрешность
    double rounded_Z = std::round(Z * std::pow(10, precision_for_error)) / std::pow(10, precision_for_error);


    std::cout << std::fixed << std::setprecision(precision_for_error); // Устанавливаем точность для погрешности
    std::cout << "Результат с учетом погрешности: " << rounded_Z << " +/- " << rounded_delta_Z << std::endl;

    return 0; // Возвращаем 0, указывая на успешное выполнение программы
}
