#include "numbers.h"
#include <iostream>
using namespace std;

int main()
{
    srand(time(0));

    Numbers<int, int> n1;
    n1.Output();

    Numbers<int, double> n2(10, 3.14);
    n2.Output();

    Numbers<double, int> n3;
    n3.Init(2.71, 42);
    n3.Output();


    Numbers<int, int> n4;
    n4.InitRandom();
    n4.Output();

    cout << "n2 = " << n2.GetA() << endl;
    n2.SetA(99);
    cout << "After: ";
    n2.Output();

    return 0;
}