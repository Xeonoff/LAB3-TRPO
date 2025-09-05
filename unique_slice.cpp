/**
@file unique_slice.cpp
@brief Реализация методов класса UniqueSlice
@details Этот файл содержит специализации шаблонного класса UniqueSlice для конкретных типов
*/

#include "unique_slice.h"

// Явные инстанцирования шаблона для часто используемых типов
template class UniqueSlice<int>;
template class UniqueSlice<double>;
template class UniqueSlice<float>;