#include <iostream>
#include "DoubleData.h"

using namespace std;

DoubleData::DoubleData(double data)
{
    m_data = data;
}

DoubleData::~DoubleData()
{
}

void DoubleData::input()
{
    cout << "Enter double data: ";
    cin >> m_data;
}

void DoubleData::print() const
{
    cout << m_data;
}

void DoubleData::set(double data)
{
    m_data = data;
}

double DoubleData::get() const
{
    return m_data;
}