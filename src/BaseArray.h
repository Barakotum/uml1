#ifndef BASEARRAY_H
#define BASEARRAY_H

class BaseArray
{
protected:
    int m_size;

public:
    BaseArray(int size = 0);
    virtual ~BaseArray();

    int size() const;

    virtual void input() = 0;
    virtual void print() const = 0;
};

#endif