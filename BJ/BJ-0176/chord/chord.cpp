#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 1e5 + 5;
int C;

ll gcd(ll a, ll b)
{
    if(a < b) swap(a, b);
    int cnt = 0;
    while(a % b > 0 && cnt <= 5)
    {
        cnt++;
        //printf("%lld %lld\n", a, b);
        a %= b;
        if(a < b) swap(a, b);
    }
    return b;
}

int read()
{
    char c = getchar();
    int k = 1;
    int ans = 0;
    while(c > '9' || c < '0')
    {
        if(c == '-') k = -1;
        c = getchar();
    }
    while(c <= '9' && c >= '0')
    {
        ans = ans * 10 + c - '0';
        c = getchar();
    }
    return ans * k;
}

void solve1(ll a, ll b)
{
    //printf("%lld %lld\n", a, b);
    ll t = a - b;
    if(t == 0 || a % b == 0)
    {
        cout << a << endl;
        return;
    }
    ll ans = a / gcd(a, b) * b;
    for(ll i = 0; i <= t - b % t; i++)
        ans = min(ans, (a + i) / gcd(b + i, t) * (b + i));
    cout << ans << endl;
}

void solve2(ll a, ll b)
{
    //printf("%lld %lld\n", a, b);
    cout << a * b << endl;
}

void solve3(ll a, ll b)
{
    //printf("%lld %lld\n", a, b);
    ll t = a - b;
    if(t == 0)
    {
        cout << a << endl;
        return;
    }
    ll x = t - b % t;
    cout << min(a / gcd(a, b) * b, (a + x) / gcd(b + x, t) * (b + x)) << endl;
}

void solve4(ll a, ll b)
{
    //printf("%lld %lld\n", a, b);
    ll t = a - b;
    if(t == 0 || a % b == 0)
    {
        cout << a << endl;
        return;
    }
    ll x = t - b % t;
    ll ans = min(a / gcd(a, b) * b, (a + x) / gcd(b + x, t) * (b + x));
    for(ll i = 1; i < t - b % t; i++)
    {
        ans = min(ans, (a + i) / gcd(b + i, t) * (b + i));
        if((a + i) / gcd(b + i, t) * (b + i) <= ans)
        {
            if(t > b && t % (b + i) == 0) break;
            if(t < b && (b + i) % t == 0) break;
        }
    }
    cout << ans << endl;
}

void solve()
{
    ll a = read(), b = read();
    if(a < b) swap(a, b);
    if(C <= 9 || (C >= 13 && C <= 15))
        solve1(a, b);
    else if(C >= 10 && C <= 12)
        solve2(a, b);
    else if(C >= 19)
        solve4(a, b);
    else
        solve3(a, b);
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int T; C = read(); T = read();
    for(int t = 1; t <= T; t++)
        solve();
    return 0;
}
