#include <iostream>
#include <algorithm>
using namespace std;
long long lcm(long long p,long long q)
{
    long long x = max(p,q);
    long long y = min(p,q);
    while (x % y != 0)
    {
        long long d = y;
        y = x % y;
        x = d;
    }
    long long ans1 = p / y;
    return (ans1 * q);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin >> c >> t;
    if (c <= 9)
    {
        while (t--)
        {
            long long a,b;
            cin >> a >> b;
            long long minn = 1e9;
            long long u = 0;
            while (b + u < minn)
            {
                minn = min(minn,lcm(a + u,b + u));
                u++;
            }
            cout << minn << endl;
        }
    }
    if (c >= 10 && c <= 12)
    {
        while (t--)
        {
            long long a,b;
            cin >> a >> b;
            cout << a * b << endl;
        }
    }
    if (c >= 13 && c <= 15)
    {
        while (t--)
        {
            long long a,b;
            cin >> a >> b;
            long long minn = 1e18;
            long long u = 0;
            while (u <= 10000)
            {
                minn = min(minn,lcm(a + u,b + u));
                u++;
            }
            cout << minn << endl;
        }
    }
    if (c >= 15 && c <= 18)
    {
        while (t--)
        {
            long long a,b;
            cin >> a >> b;
            long long p = max(a,b) - min(a,b);
            long long x = max(a,b),y = min(a,b);
            if (x % p == 0) cout << lcm(x,y) << endl;
            else
            {
                long long m = x % p;
                x += (p - m);
                y += (p - m);
                cout << lcm(x,y) << endl;
            }
        }
    }
    return 0;
}
