#ifndef DOUBLEARRAY_H
#define DOUBLEARRAY_H

#include "BaseArray.h"
#include "DoubleData.h"

class DoubleArray : public BaseArray
{
private:
    DoubleData* m_data;

public:
    DoubleArray(int size = 0);
    virtual ~DoubleArray();

    void input() override;
    void print() const override;

    void set(int index, double value);
    double get(int index) const;
};

#endif