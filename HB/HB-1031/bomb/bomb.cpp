#include <bits/stdc++.h>
using namespace std;

long long qpow(long long a, int b)
{
    long long ans = 1;
    while (b)
    {
        if (b & 1)
        {
            ans *= a;
        }
        a *= a;
        b /= 2;
    }
    return ans;
}

int sqrt(int a, int b)
{
    if (b < 5)
    {
        for (int  i = 1; ; i++)
        {
            cout << i << " ";
            if (qpow(i, b) > a)
            {
                return i - 1;
            }
        }
        
    }
    else
    {
        for (int  i = 1; ; i++)
        {
            if (pow(i, b) > a)
            {
                return i - 1;
            }
        }
    }
}

int main()
{
    int a, b;
    for (int i = 1; i <= 10; i++)
    {
        cout << sqrt(INT_MAX, i) << endl;
    }
    return 0;
}