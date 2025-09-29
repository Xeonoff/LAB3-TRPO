/**
@file unique_slice.h
@brief Заголовочный файл класса UniqueSlice
@details Содержит объявление производного класса от Slice для хранения уникальных элементов
@author Малютин И.Д.
@date 02.09.2025
*/

#ifndef UNIQUE_SLICE_H
#define UNIQUE_SLICE_H

#include "slice.h"

/**
@brief Производный класс от Slice для хранения только уникальных элементов
@details Наследует всю функциональность Slice, но гарантирует уникальность элементов
@image html slice_hierarchy.png "Иерархия классов: UniqueSlice наследует от Slice"
@dot
digraph inheritance {
    node [shape=record, fontname=Helvetica, fontsize=10];
    Slice [URL="\ref Slice"];
    UniqueSlice [URL="\ref UniqueSlice"];
    UniqueSlice -> Slice [arrowhead=onormal];
}
@enddot
@tparam stored_type Тип элементов массива
@author Малютин И.Д.
*/
template <typename stored_type>
class UniqueSlice : public Slice<stored_type>
{
public:
    /**
    @brief Добавление элемента с проверкой уникальности
    @brief Проверяет наличие элемента перед добавлением
    @param element Элемент для добавления
    @return true если элемент добавлен, false если элемент уже существует
    @throw std::bad_alloc При невозможности расширить память
    */
    bool append_unique(stored_type element);

    /**
    @brief Проверка наличия элемента в массиве
    @brief Линейный поиск элемента в массиве
    @param element Искомый элемент
    @return true если элемент найден, false в противном случае
    */
    bool contains(stored_type element) const;
};

// Реализация методов шаблонного класса
template <typename stored_type>
bool UniqueSlice<stored_type>::append_unique(stored_type element)
{
    if (this->contains(element))
    {
        return false;
    }
    this->append(element);
    return true;
}

template <typename stored_type>
bool UniqueSlice<stored_type>::contains(stored_type element) const
{
    for (int i = 0; i < this->used; ++i)
    {
        if (this->array[i] == element)
        {
            return true;
        }
    }
    return false;
}

#endif // UNIQUE_SLICE_H