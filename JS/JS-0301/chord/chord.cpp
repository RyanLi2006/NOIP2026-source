#include<bits/stdc++.h>
using namespace std;
int uid, T;
long long a, b;
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> uid >> T;
    while(T--)
    {
        cin >> a >> b;
        if(a == b)
        {
            cout << a << "\n";
            continue;
        }
        if(a > b)
        {
            swap(a, b);
        }
        long long y = b - a;
        if(a >= y)
        {
            if(a % y == 0)
            {
                cout << a * b / __gcd(a, b) << "\n";
                continue;
            }
            long long x = y * (a / y + 1) - a;
            a += x;
            b += x;
            cout << a * b / __gcd(a, b) << "\n";
        }
        else
        {
            long long x = 1e18 + 7;
            for(int i = 1;i * i <= y;i++)
            {
                if(y % i == 0)
                {
                    if(i >= a)
                    {
                        x = min(i - a, x);
                    }
                    if(y / i >= a)
                    {
                        x = min(y / i - a, x);
                    }
                }
            }
            a += x;
            b += x;
            cout << a * b / __gcd(a, b) << "\n";
        }

    }
    return 0;
}