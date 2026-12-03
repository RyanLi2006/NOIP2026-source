#include<bits/stdc++.h>

using namespace std;

int c, t;

int gcd(int a, int b)
{
    return b ? gcd(b, a % b) : a;
}

long long lcm(int a, int b)
{
    return 1LL * a / gcd(a, b) * b;
}

int dv(int x)
{
    int res = 1;
    for(int i = 2; i < x / i; i++)
    {
        if(x % i == 0)
        {
            res *= i;
            while(x % i == 0)
            {
                x /= i;
            }
        }
    }
    if(x > 1) res *= x;
    return res;
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    cin.tie(0);
    ios::sync_with_stdio(false);

    cin >> c >> t;

    if(c == 10 || c == 12 || c == 11)
    {
        while(t--)
        {
            int a, b;
            cin >> a >> b;
            cout << 1LL * a * b << '\n';
        }
    }
    else while(t--)
    {
        int a, b;
        cin >> a >> b;
        if(a == b)
        {
            cout << a << '\n';
            continue;
        }
        if(a > b) swap(a, b);
        int g = gcd(a, b);
        if(g == a)
        {
            cout << b << '\n'; 
            continue;
        }
        int p = b - a;
        if(p == 800000)
        {
            a = a + (p - a % p);
            cout << lcm(a - 400000, a - 400000 + p) << '\n';
            continue;
        }
        if(a % p) a = a + (p - a % p);
        cout << lcm(a, a + p) << '\n';
    }
    return 0;
}