// gitpr4.6.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double sum1 = 0, sum2 = 0, sum3 = 0, sum4 = 0;
    double product;
    int n, k;

    n = 1;
    while (n <= 10)
    {
        k = 1;
        product = 1;
        while (k <= n)
        {
            product *= 1.0 / (k * k);
            k++;
        }
        sum1 += sin(product) / (n + sqrt(product));
        n++;
    }

    n = 1;
    do
    {
        k = 1;
        product = 1;
        do
        {
            product *= 1.0 / (k * k);
            k++;
        } while (k <= n);
        sum2 += sin(product) / (n + sqrt(product));
        n++;
    } while (n <= 10);

    for (n = 1; n <= 10; n++)
    {
        product = 1;
        for (k = 1; k <= n; k++)
        {
            product *= 1.0 / (k * k);
        }
        sum3 += sin(product) / (n + sqrt(product));
    }

    for (n = 10; n >= 1; n--)
    {
        product = 1;
        for (k = n; k >= 1; k--)
        {
            product *= 1.0 / (k * k);
        }
        sum4 += sin(product) / (n + sqrt(product));
    }

    cout << "Result (while): " << sum1 << endl;
    cout << "Result (do-while): " << sum2 << endl;
    cout << "Result (for ++): " << sum3 << endl;
    cout << "Result (for --): " << sum4 << endl;

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
