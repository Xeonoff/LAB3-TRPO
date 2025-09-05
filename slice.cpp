/**
@file slice.cpp
@brief Реализация методов класса Slice
@details Этот файл содержит специализации шаблонного класса Slice для конкретных типов
*/

#include "slice.h"

// Явные инстанцирования шаблона для часто используемых типов
template class Slice<int>;
template class Slice<double>;
template class Slice<float>;