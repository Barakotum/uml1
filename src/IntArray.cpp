#include <iostream>
#include "IntArray.h"

using namespace std;

IntArray::IntArray(int size) : BaseArray(size)
{
    if (m_size > 0)
    {
        m_data = new IntData[m_size];
    }
    else
    {
        m_data = nullptr;
    }
}

IntArray::~IntArray()
{
    delete[] m_data;
}

void IntArray::input()
{
    for (int i = 0; i < m_size; i++)
    {
        cout << "Int element [" << i << "]: ";
        m_data[i].input();
    }
}

void IntArray::print() const
{
    for (int i = 0; i < m_size; i++)
    {
        m_data[i].print();
        cout << " ";
    }
    cout << endl;
}

void IntArray::set(int index, int value)
{
    if (index >= 0 && index < m_size)
    {
        m_data[index].set(value);
    }
}

int IntArray::get(int index) const
{
    if (index >= 0 && index < m_size)
    {
        return m_data[index].get();
    }

    return 0;
}