/**
@file slice.h
@brief Заголовочный файл класса Slice
@details Содержит объявление шаблонного класса динамического массива с автоматическим расширением
@author Малютин И.Д.
@date 02.09.2025
*/

#ifndef SLICE_H
#define SLICE_H

#include <iostream>
#include <cstdlib>
#include <new>

/**
@brief Шаблонный класс динамического массива с автоматическим расширением
@details Аналог std::vector с базовой функциональностью. Автоматически расширяется при добавлении элементов.
@image html slice_hierarchy.png "Иерархия классов: Slice является базовым классом для UniqueSlice"
@tparam stored_type Тип элементов массива
@author Малютин И.Д.
*/
template <typename stored_type>
class Slice
{
public:
    stored_type *array; ///< Указатель на массив элементов
    int used;           ///< Количество используемых элементов
    int size;           ///< Общий размер выделенной памяти

    /**
    @brief Конструктор по умолчанию
    @brief Создает массив с начальной емкостью 32 элемента
    @throw std::bad_alloc При невозможности выделить память
    */
    Slice();

    /**
    @brief Конструктор копирования
    @brief Создает копию существующего массива
    @param that Объект для копирования
    @throw std::bad_alloc При невозможности выделить память
    */
    Slice(const Slice &);

    /**
    @brief Деструктор
    @brief Освобождает выделенную память
    */
    ~Slice();

    /**
    @brief Добавление элемента в массив
    @brief Автоматически расширяет массив при необходимости
    @param element Элемент для добавления
    @throw std::bad_alloc При невозможности расширить память
    */
    void append(stored_type element);
};

// Реализация шаблонного класса должна быть в заголовочном файле
template <typename stored_type>
Slice<stored_type>::Slice()
{
    const int initial_size = 32;
    array = (stored_type *)malloc(initial_size * sizeof(stored_type));
    if (array == nullptr)
    {
        throw std::bad_alloc();
    }
    used = 0;
    size = initial_size;
}

template <typename stored_type>
Slice<stored_type>::Slice(const Slice &that)
{
    array = (stored_type *)malloc(that.used * sizeof(stored_type));
    if (array == nullptr)
    {
        throw std::bad_alloc();
    }
    for (int i = 0; i < that.used; ++i)
    {
        this->array[i] = that.array[i];
    }
    this->used = that.used;
    this->size = that.used;
};

template <typename stored_type>
void Slice<stored_type>::append(stored_type element)
{
    if (used == size)
    {
        int required_size = size * 2;
        auto new_array = (stored_type *)realloc(array, required_size * sizeof(stored_type));
        if (new_array == nullptr)
        {
            throw std::bad_alloc();
        }
        array = new_array;
        size = required_size;
    }
    array[used] = element;
    ++used;
}

template <typename stored_type>
Slice<stored_type>::~Slice()
{
    free(array);
}

#endif // SLICE_H