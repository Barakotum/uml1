#include "BaseArray.h"

BaseArray::BaseArray(int size)
{
    m_size = size;
}

BaseArray::~BaseArray()
{
}

int BaseArray::size() const
{
    return m_size;
}