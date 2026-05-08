#include <iostream>
#include "IntData.h"
#include "DoubleData.h"
#include "IntArray.h"
#include "DoubleArray.h"

using namespace std;

int main()
{
    cout << "Testing single data objects" << endl;

    IntData intValue;
    DoubleData doubleValue;

    intValue.input();
    doubleValue.input();

    cout << "IntData value: ";
    intValue.print();
    cout << endl;

    cout << "DoubleData value: ";
    doubleValue.print();
    cout << endl;

    intValue.set(25);
    doubleValue.set(12.5);

    cout << "After set methods:" << endl;
    cout << "IntData get(): " << intValue.get() << endl;
    cout << "DoubleData get(): " << doubleValue.get() << endl;

    cout << endl;
    cout << "Testing dynamic arrays" << endl;

    IntArray intArray(3);
    DoubleArray doubleArray(3);

    cout << "Input IntArray:" << endl;
    intArray.input();

    cout << "Input DoubleArray:" << endl;
    doubleArray.input();

    cout << "IntArray: ";
    intArray.print();

    cout << "DoubleArray: ";
    doubleArray.print();

    intArray.set(0, 100);
    doubleArray.set(0, 3.14);

    cout << "After changing first elements:" << endl;
    cout << "IntArray: ";
    intArray.print();

    cout << "DoubleArray: ";
    doubleArray.print();

    cout << "IntArray first element: " << intArray.get(0) << endl;
    cout << "DoubleArray first element: " << doubleArray.get(0) << endl;

    return 0;
}