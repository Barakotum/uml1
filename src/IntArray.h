#ifndef INTARRAY_H
#define INTARRAY_H

#include "BaseArray.h"
#include "IntData.h"

class IntArray : public BaseArray
{
private:
    IntData* m_data;

public:
    IntArray(int size = 0);
    virtual ~IntArray();

    void input() override;
    void print() const override;

    void set(int index, int value);
    int get(int index) const;
};

#endif