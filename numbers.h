#include<iostream>
using namespace std;

template<class T1, class T2>
class Numbers
{
    T1 a;
    T2 b;
public:
    Numbers();
    Numbers(T1 _a, T2 _b);
    void Init(T1 _a, T2 _b);
    void InitRandom();
    void Output();

    T1 GetA() const;
    T2 GetB() const;

    void SetA(T1 _a);
    void SetB(T2 _b);
};