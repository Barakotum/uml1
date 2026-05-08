#include <iostream>
#include "DoubleArray.h"

using namespace std;

DoubleArray::DoubleArray(int size) : BaseArray(size)
{
    if (m_size > 0)
    {
        m_data = new DoubleData[m_size];
    }
    else
    {
        m_data = nullptr;
    }
}

DoubleArray::~DoubleArray()
{
    delete[] m_data;
}

void DoubleArray::input()
{
    for (int i = 0; i < m_size; i++)
    {
        cout << "Double element [" << i << "]: ";
        m_data[i].input();
    }
}

void DoubleArray::print() const
{
    for (int i = 0; i < m_size; i++)
    {
        m_data[i].print();
        cout << " ";
    }
    cout << endl;
}

void DoubleArray::set(int index, double value)
{
    if (index >= 0 && index < m_size)
    {
        m_data[index].set(value);
    }
}

double DoubleArray::get(int index) const
{
    if (index >= 0 && index < m_size)
    {
        return m_data[index].get();
    }

    return 0.0;
}