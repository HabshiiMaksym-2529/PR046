#include <iostream> 
#include <cmath> 

using namespace std;

int main()
{
    double P, T, S;
    int j, i;

    S = 0;
    j = 2;
    while (j <= 20)
    {
        P = 1;
        i = j * j;
        while (i <= 400)
        {
            P *= i;
            i++;
        }
        T = j / (j * j + P);
        S += T;
        j++;
    }
    cout << "S = " << S << endl;

    S = 0;
    j = 2;
    do
    {
        P = 1;
        i = j * j;
        do
        {
            P *= i;
            i++;
        } while (i <= 400);
        T = j / (j * j + P);
        S += T;
        j++;
    } while (j <= 20);
    cout << "S = " << S << endl;

    
    P = 1;
    for (j = 2; j <= 20; j++)
    {
        for (i = j*j; i <= 400; i++)
        {
            P *= i;
            i++;
        }
        T = j / (j * j + P);
        S += T;
    }
    cout << "S = " << S << endl;


    P = 1;
    for (j = 20; j >= 2; j--)
    {
        for (i = 400; i >= j; i--)
        {
            P *= i;
            i--;
        }
        T = j / (j * j + P);
        S += T;
    }
    cout << "S = " << S << endl;

    return 0;
}