#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve(ll a, ll b)
{
    if(a > b) swap(a, b);
    ll c = b - a;
    if(c == 0)
    {
        cout << a << endl;
        return;
    }
    if(a % c != 0 && a > c)
    {
        a += c;
        b += c;
        b -= a % c;
        a -= a % c;
    }
    if(a % c != 0 && a < c)
    {
        ll minn = 9999999999;
        for(int i = 1;i * i <= c;i++)
        {
            if(c % i == 0)
            {
                if(a <= i) minn = min(minn, (ll)i);
                if(a <= (c / i)) minn = min(minn, c / (ll)i);
            }
        }
        c = minn;
        b += minn - a;
        a = minn;
    }
    cout << a / c * b << endl;
    return;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    for(int i = 1;i <= t;i++)
    {
        ll a, b;
        cin >> a >> b;
        solve(a, b);
    }
    return 0;
}

