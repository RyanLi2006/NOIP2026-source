#include <iostream>
#include <cstring>
#include <cstdio>
using namespace std;

int gcd(int a, int b)
{
    if (a > b) swap(a, b);
    if (a == 0) return b;
    return gcd(b % a, a);
}
//bool flag[1000010];
//int prime[1000010];

int main()
{
    /*memset(flag, true, sizeof(flag));
    flag[0] = flag[1] = false;
    for (int i = 1; i <= 1e6; i++)
    {
        if (flag[i])
        {
            for (int j = 2; j <= 1e6 / i; j++)
            {
                flag[i * j] = false;
            }
        }
    }
    int cnt = 0;
    for (int i = 1; i <= 1e6; i++)
    {
        if (flag[i])
        {
            prime[++cnt] = i;
        }
    }*/
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t--)
    {
        int a, b;
        cin >> a >> b;
        if (a > b) swap(a, b);
        int cha = b - a;
        if (cha == 0)
        {
            cout << a << endl;
            continue;
        }
        if (b % a == 0)
        {
            cout << b << endl;
            continue;
        }
        if (cha < a)
        {
            int k = (a - 1) / cha + 1;
            int x = k * cha - a;
            cout << 1ll * (a + x) * (b + x) / gcd(a + x, b + x) << endl;
        }
        else
        {
            long long minn = 1e18;
            for (int i = 1; i * i <= cha; i++)
            {
                if (cha % i != 0) continue;
                int new_a = cha / i;
                if (new_a >= a)
                {
                    int x = new_a - a;
                    minn = (minn, 1ll * (a + x) * (b + x) / gcd(a + x, b + x));
                }
                new_a = i;
                if (new_a >= a)
                {
                    int x = new_a - a;
                    minn = (minn, 1ll * (a + x) * (b + x) / gcd(a + x, b + x));
                }
            }
            cout << minn << endl;
        }
    }
    return 0;
}
