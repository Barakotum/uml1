#ifndef BASEDATA_H
#define BASEDATA_H

class BaseData
{
public:
    BaseData();
    virtual ~BaseData();

    virtual void input() = 0;
    virtual void print() const = 0;
};

#endif