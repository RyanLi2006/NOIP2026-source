#include <bits/extc++.h>
using ll = long long;

ll gcd(ll a, ll b)
{
    while (b != 0)
    {
        ll t = a % b;
        a = b;
        b = t;
    }
    return a;
}

ll lcm(ll a, ll b)
{
    return a / gcd(a, b) * b;
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int c, t;
    std::cin >> c >> t;
    while (t--)
    {
        ll a, b;
        std::cin >> a >> b;

        if (a > b)
            std::swap(a, b);
        ll ans = lcm(a, b);
        for (int k = b / a; k >= 2; --k) // fake algorithm
        {
            if ((b - a * k) % (k - 1) == 0)
            {
                ans = std::min(ans, b + ((b - a * k) / (k - 1)));
                break;
            }
        }
        std::cout << ans << '\n';
    }
}