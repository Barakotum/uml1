#ifndef INTDATA_H
#define INTDATA_H

#include "BaseData.h"

class IntData : public BaseData
{
private:
    int m_data;

public:
    IntData(int data = 0);
    virtual ~IntData();

    void input() override;
    void print() const override;

    void set(int data);
    int get() const;
};

#endif