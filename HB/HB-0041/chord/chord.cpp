#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll gcd(ll a, ll b)
{
    return b ? gcd(b, a % b) : a;
}
ll lcm(ll a, ll b)
{
    return a / gcd(a, b) * b;
}
vector<int> e;
void ext(ll x)
{
    for (int i = 1; i <= sqrt(x); i++)
        if (x % i == 0)
            e.push_back(i), e.push_back(x / i);
    sort(e.begin(), e.end());
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    int c, T;
    ll a, b, t;
    cin >> c >> T;
    while (T--)
    {
        cin >> a >> b;
        if (a > b)
            swap(a, b);
        if (b % a == 0)
        {
            cout << b << '\n';
            continue;
        }
        e.clear();
        ext(b - a);
        auto it = upper_bound(e.begin(), e.end(), a);
        if (it == e.end())
            t = e.back();
        else
            t = *it;
        a = (a + t - 1) / t * t;
        b = (b + t - 1) / t * t;
        cout << lcm(a, b) << '\n';
    }
    return 0;
}