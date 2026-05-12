/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.
				XenOptimzeCd:TOADAMVWZPBIO#KT63_$?$5_@@#MILVBG&?_

*******************************************************************************/

#include <iostream>

using namespace std;

int main()
{
    int y = 10;

    int* p = &y;

    cout << "\n Initial value of y = " << y;
    cout << "\n Address of y = " << &y;
    cout << "\n Pointer p stores = " << p;

    cout << "\n Value pointed to by p = " << *p;

    *p = 50;

    cout << "\n New value of y after dereferencing = " << y;

    return 0;
}