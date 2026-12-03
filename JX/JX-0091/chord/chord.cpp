#include <iostream>
#include <cstdio>
using namespace std;
long long read()
{
    int f = 1;
    long long x = 0;
    char c = getchar();
    while(c < '0' || c > '9')
        f = -1, c = getchar();
    while(c >= '0' && c <= '9')
        x = (x << 3) + (x << 1) + (c - '0'), c = getchar();
    return 1ll * f * x;
}
long long solve(long long x, long long y)
{
    long long r = x % y;
    while(y % r != 0)
    {
        int t = r;
        r = y % r;
        y = t;
    }
    return r;
}
int c, t;
long long a, b;
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    c = read(), t = read();
    while(t--)
    {
        a = read(), b = read();
        if(a > b) swap(a, b); //a < b
        if(b % a == 0)
        {
            cout << b << "\n";
            continue;
        }
        if(b - a == 1)
        {
            cout << a * b << "\n";
            continue;
        }
        if(b >= (2*a))
        {
            int g = solve(b, a);
            long long na=a/g, nb=b/g;
            long long x = nb - 2 * na;
            na += x, nb += x;
            cout << nb * g << "\n";
            continue;
        }
        if(b < 2 * a)
        {
            long long d = b - a;
            long long n = a / d + 1;
            if(b % d == 0) cout << a * b / d << "\n";
            else cout << n * d * (n + 1) << "\n";
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
