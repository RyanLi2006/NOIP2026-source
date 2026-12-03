#include <bits/stdc++.h>
using ll = long long;

int c, t;

void sol1()
{
    int p[11][11];
    for (int i = 1; i <= 10; i++)
        for (int j = 1; j <= 10; j++)
        {
            int ans = 1e9;
            for (int k = 0; k <= 10; k++)
            {
                ans = std::min(ans, (i + k) * (j + k) / std::__gcd(i + k, j + k));
            }
            p[i][j] = ans;
        }
    while (t--)
    {
        int a, b;
        std::cin >> a >> b;
        std::cout << p[a][b] << '\n';
    }
}
void sol3()
{
    while (t--)
    {
        ll a, b;
        std::cin >> a >> b;
        std::cout << a * b << '\n';
    }
}
void sol4()
{
    while (t--)
    {
        ll a, b;
        std::cin >> a >> b;
        if (a > b)
            std::swap(a, b);
        ll k = b - a;
        if (a == 1)
        {
            std::cout << b << '\n';
        }
        else if (k == 0)
            std::cout << a << '\n';
        else if (k == 1)
            std::cout << a * b << '\n';
        else if (a <= k)
        {
            std::cout << 2 * k << '\n';
        }
        else
        {
            ll d = k - (a % k);
            ll ta = a + d, tb = b + d;
            std::cout << ta * tb / std::__gcd(ta, tb) << '\n';
        }
    }
}
void sol2()
{

    while (t--)
    {
        ll a, b;
        std::cin >> a >> b;
        if (a > b)
            std::swap(a, b);
        ll k = b - a;
        if (a == 1)
        {
            std::cout << b << '\n';
        }
        else if (k == 0)
            std::cout << a << '\n';
        else if (k == 1)
            std::cout << a * b << '\n';
        else if (a <= k)
        {
            ll ans = a * b;
            for (int i = 0; i <= k; i++)
            {
                ll ta = a + i, tb = b + i;
                ans = std::min(ans, ta * tb / std::__gcd(ta, tb));
            }
            std::cout << ans << '\n';
        }
        else
        {
            ll d = k - (a % k);
            if (a % k == 0)
                d = 0;
            ll ta = a + d, tb = b + d;
            std::cout << ta * tb / std::__gcd(ta, tb) << '\n';
        }
    }
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    std::cin.tie(0)->sync_with_stdio(0);

    std::cin >> c >> t;
    if (0 <= c && c <= 3)
        sol1();
    else if (10 <= c && c <= 12)
        sol3();
    else if (16 <= c && c <= 18)
        sol4();
    else
        sol2();
    return 0;
}
/*
给定两个数 a,b，求出一个参数 x 使得 lcm(a + x,b + x) 最小
相比之下还是这道题好做啊，开！8：43
lcm = (a + x)(b + x)/gcd(a + x,b + x)
先看看gcd的性质吧
换句话说，gp = (a + x),gq = (b + x)
g(p - q) = a - b
也就是 g = \frac{a - b}{p - q}
也就是说 p - q 是 a - b 的因数
样例在反复提及差的绝对值，这似乎很有趣
l = pa + px,l = qa + qx
对咯：g | a - b，那要p
差为 0，lcm = a
考虑差为 1，那么两个数字是互质的，gcd无论如何都是 1，那么lcm就是两数积，直接取 x = 0
考虑差为 2，
我去我去！我打表打出答案了！！！
差一样为 k 的情况下，并且 a,b >= k，那么每 k 个对的答案都是一样的，并且都是离 a,b 最近的那个更大的那个刚好gcd = k 的
问题就变成怎么处理 a <= k 的情况
11:51 我要冲 90！！！
看起来……成功了！？
*/