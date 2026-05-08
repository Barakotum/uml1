#include <iostream>
#include "IntData.h"

using namespace std;

IntData::IntData(int data)
{
    m_data = data;
}

IntData::~IntData()
{
}

void IntData::input()
{
    cout << "Enter int data: ";
    cin >> m_data;
}

void IntData::print() const
{
    cout << m_data;
}

void IntData::set(int data)
{
    m_data = data;
}

int IntData::get() const
{
    return m_data;
}