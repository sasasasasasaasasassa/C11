#include <iostream>
#include "numbers.h"
using namespace std;

template<class T1, class T2>
Numbers<T1, T2>::Numbers()
{
    a = 0;
    b = 0;
}

template<class T1, class T2>
Numbers<T1, T2>::Numbers(T1 _a, T2 _b)
{
    a = _a;
    b = _b;
}

template<class T1, class T2>
void Numbers<T1, T2>::Init(T1 _a, T2 _b)
{
    a = _a;
    b = _b;
}

template<class T1, class T2>
void Numbers<T1, T2>::InitRandom()
{
    a = static_cast<T1>(rand() % 100);
    b = static_cast<T2>(rand() % 100);
}

template<class T1, class T2>
void Numbers<T1, T2>::Output()
{
    cout << "a = " << a << ", b = " << b << endl;
}

template<class T1, class T2>
T1 Numbers<T1, T2>::GetA() const
{
    return a;
}

template<class T1, class T2>
T2 Numbers<T1, T2>::GetB() const
{
    return b;
}

template<class T1, class T2>
void Numbers<T1, T2>::SetA(T1 _a)
{
    a = _a;
}

template<class T1, class T2>
void Numbers<T1, T2>::SetB(T2 _b)
{
    b = _b;
}