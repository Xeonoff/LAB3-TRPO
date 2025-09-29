/**
@file main.cpp
@brief Основной файл программы
@details Содержит функции для поиска пересечения массивов и точку входа в программу
@author Малютин И.Д.
@date 02.09.2025
*/

#include <iostream>
#include "slice.h"
#include "unique_slice.h"

using namespace std;

/**
@brief Бинарный поиск в отсортированном массиве
@brief Реализует классический алгоритм бинарного поиска
@param array Указатель на массив
@param first_index Левая граница поиска (включительно)
@param after_last_index Правая граница поиска (не включительно)
@param searched_value Искомое значение
@return Индекс элемента или -1 если не найден
@note Массив должен быть отсортирован по возрастанию
@author Малютин И.Д.
@date 02.09.2025
*/
int binary_search(const int *const array, int first_index, int after_last_index, const int searched_value)
{
    if (first_index == after_last_index)
    {
        return -1;
    }
    else if (searched_value < array[first_index])
    {
        return -1;
    }
    else if (array[after_last_index - 1] < searched_value)
    {
        return -1;
    }
    while (first_index < after_last_index)
    {
        int center = first_index + (after_last_index - first_index) / 2;
        if (searched_value <= array[center])
            after_last_index = center;
        else
            first_index = center + 1;
    }
    if (array[after_last_index] == searched_value)
    {
        return after_last_index;
    }
    else
    {
        return -1;
    }
}

/**
@brief Поиск пересечения двух отсортированных массивов
@brief Использует комбинацию экспоненциального и бинарного поиска
@param A Первый отсортированный массив
@param B Второй отсортированный массив
@return Slice<int> содержащий общие элементы
@note Оба массива должны быть отсортированы по возрастанию
@author Малютин И.Д.
@date 02.09.2025
*/
Slice<int> intersection_search(
    const Slice<int> &A,
    const Slice<int> &B)
{
    Slice<int> result;
    int left_bound = 0;
    int after_right_bound = 1;
    for (int i = 0; i < B.used; ++i)
    {
        while (A.array[after_right_bound - 1] < B.array[i] && after_right_bound < A.used)
        {
            after_right_bound = (after_right_bound * 2 > A.used) ? A.used : after_right_bound * 2;
        }
        int found_index = binary_search(A.array, left_bound, after_right_bound, B.array[i]);
        if (found_index != -1)
        {
            left_bound = found_index;
            result.append(A.array[found_index]);
        }
    }
    return result;
};

/**
@brief Точка входа в программу
@brief Считывает два отсортированных массива и выводит их пересечение
@return 0 при успешном выполнении
@note Ожидает, что входные массивы отсортированы по возрастанию
@author Малютин И.Д.
@date 02.09.2025
*/
int main()
{
    Slice<int> A;
    Slice<int> B;
    int A_len = 0;
    cin >> A_len;
    int B_len = 0;
    cin >> B_len;
    int tmp = 0;
    for (int i = 0; i < A_len; ++i)
    {
        cin >> tmp;
        A.append(tmp);
    }
    for (int i = 0; i < B_len; ++i)
    {
        cin >> tmp;
        B.append(tmp);
    }
    auto result = intersection_search(A, B);

    for (int i = 0; i < result.used; ++i)
    {
        cout << result.array[i];
        if (i != result.used - 1)
        {
            cout << " ";
        }
        else
        {
            cout << endl;
        }
    }
    return 0;
}