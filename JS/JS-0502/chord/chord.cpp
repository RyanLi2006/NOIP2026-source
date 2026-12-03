#include <iostream>
using namespace std;
long long c,t;
long long g(long long x,long long y)
{
    if (y % x == 0)
        return x;
    return g(y % x,x);
}
long long l(long long x,long long y)
{
    return x * y / g(x,y);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    while(t--)
    {
        long long a,b;
        cin >> a >> b;
        if (a == b)
        {
            cout << a << endl;
            continue;
        }
        if (a - b == 1 || b - a == 1)
        {
            cout << a * b << endl;
            continue;
        }
        if (g(a,b) != 1)
        {
            cout << l(a,b) << endl;
            continue;
        }
        if (a > b)
        {
            int t = b;
            b = a;
            a = t;
        }
        long long q = b - a;
        if (q < a)
        {
            long long p = a / q + 1;
            a = p * (b - a);
            b = a + q;
            long long ans = l(a,b);
        }
        else
        {
            while (b % a != 0)
            {
                a++;
                b++;
            }
        }
        long long ans = l(a,b);
        cout << ans << endl;
    }
    return 0;
}
