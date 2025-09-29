/**
@file unique_slice.cpp
@brief Реализация методов класса UniqueSlice
@details Этот файл содержит специализации шаблонного класса UniqueSlice для конкретных типов
@author Малютин И.Д.
@date 02.09.2025
*/

#include "unique_slice.h"

// Явные инстанцирования шаблона для часто используемых типов
template class UniqueSlice<int>;
template class UniqueSlice<double>;
template class UniqueSlice<float>;