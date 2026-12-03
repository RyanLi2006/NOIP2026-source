#include <iostream>
#include <algorithm>
using namespace std;

struct stu
{
    long long num, x;
}f[10000];
long long g[1000000];
int curf, curg;

long long gcd(long long a, long long b)
{
    while (b != 0)
    {
        long long t = a;
        a = b, b = t % b;
    }
    return a;
}

void factor(long long x)
{
    long long t = x;
    for (long long i = 2; i * i <= t; i++)
    {
        if (x % i == 0)  f[++curf].num = i;
        while (x % i == 0)
        {
            x /= i;
            f[curf].x++;
        }
    }
    if (x > 1)
    {
        f[++curf].num = x;
        f[curf].x = 1;
    }
}

void dfs(int x, long long mul)
{
    if (x == curf + 1)
    {
        g[++curg] = mul;
        return;
    }
    for (int i = 0; i <= f[x].x; i++)
    {
        dfs(x + 1, mul);
        mul *= f[x].num;
    }
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    long long c, t, a, b;
    cin >> c >> t;
    while (t--)
    {
        curf = curg = 0;
        cin >> a >> b;
        if (a < b)  swap(a, b);
        long long d = a - b;
        if (d == 0 || d == 1)  cout << a / gcd(a, b) * b << endl;
        else if (d < b)
        {
            a = a + d * ((b + d - 1) / d) - b, b = d * ((b + d - 1) / d);
            cout << a / gcd(a, b) * b << endl;
        }
        else
        {
            factor(d);
            dfs(1, 1);
            sort(g + 1, g + curg + 1);
            for (int i = curg; i >= 1; i--)
            {
                if (d / g[i] >= b)
                {
                    cout << a + d / g[i] - b << endl;
                    break;
                }
            }
        }
    }
    return 0;
}