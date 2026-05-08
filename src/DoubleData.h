#ifndef DOUBLEDATA_H
#define DOUBLEDATA_H

#include "BaseData.h"

class DoubleData : public BaseData
{
private:
    double m_data;

public:
    DoubleData(double data = 0.0);
    virtual ~DoubleData();

    void input() override;
    void print() const override;

    void set(double data);
    double get() const;
};

#endif