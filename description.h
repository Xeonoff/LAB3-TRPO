/**
@file description.h
@brief Описание проекта
@details Этот файл содержит основное описание проекта для Doxygen
@author Малютин И.Д.
@date 02.09.2025
*/

/**
@mainpage Поиск пересечения отсортированных массивов
@tableofcontents
@section intro Введение
Данный проект реализует эффективный алгоритм поиска пересечения двух отсортированных массивов
с использованием экспоненциального и бинарного поиска.

@section features Особенности
- Шаблонный класс динамического массива с автоматическим расширением
- Производный класс для работы с уникальными элементами
- Оптимизированный алгоритм поиска пересечения
- Экспоненциальный поиск для определения границ
- Бинарный поиск для точного нахождения элементов

@section usage Использование
1. Введите размер первого массива
2. Введите элементы первого массива (отсортированные)
3. Введите размер второго массива
4. Введите элементы второго массива (отсортированные)
5. Программа выведет общие элементы

@section hierarchy Иерархия классов
@dot
digraph inheritance {
    node [shape=record, fontname=Helvetica, fontsize=10];
    Slice [URL="\ref Slice", label="{Slice|+ array : stored_type*\l+ used : int\l+ size : int\l|+ Slice()\l+ Slice(const Slice&)\l+ ~Slice()\l+ append(stored_type)\l}"];
    UniqueSlice [URL="\ref UniqueSlice", label="{UniqueSlice||+ append_unique(stored_type) : bool\l+ contains(stored_type) : bool\l}"];
    UniqueSlice -> Slice [arrowhead=onormal];
}
@enddot

@ref Slice "Документация класса Slice"
@ref UniqueSlice "Документация класса UniqueSlice"
@ref intersection_search "Документация функции поиска пересечения"

@author Разработчики: Малютин И.Д.
@version 1.0
@date 02.09.2025

@page file_structure Структура файлов
Проект состоит из следующих файлов:
- @ref slice.h "slice.h" - заголовочный файл класса Slice
- @ref slice.cpp "slice.cpp" - реализация методов класса Slice
- @ref unique_slice.h "unique_slice.h" - заголовочный файл класса UniqueSlice
- @ref unique_slice.cpp "unique_slice.cpp" - реализация методов класса UniqueSlice
- @ref main.cpp "main.cpp" - главный файл программы
*/