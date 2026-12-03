#include <bits/stdc++.h>
#define int long long
using namespace std;
const int INF=LLONG_MAX/3;
int a,b;
int ans;
int lcm(int a,int b)
{
    return a / __gcd(a,b) * b;
}
void upd(int x)
{
    int q = ceil(1.0*a/x);
    int p = ceil(1.0*b/x);
    ans = min(ans,lcm(p*x,q*x));
}
void solve()
{
    ans = INF;
    cin >> a >> b;
    if (a < b)
        swap(a,b);
    if (a == b)
    {
        cout << a << endl;
        return;
    }
    if (__gcd(a,b) != 1)
    {
        cout << lcm(a,b) << endl;
        return;
    }
    if (a - b == 1)
    {
        cout << a * b << endl;
        return;
    }
    if (b == 1)
    {
        cout << a << endl;
        return;
    }
    int del = a - b;
    bool flag = true;
    for (int i=2;i*i<=del;i++)
    if (del % i == 0)
    {
        flag = false;
        break;
    }
    if (flag)
    {
        int q = ceil(1.0*a/del);
        int p = ceil(1.0*b/del);
        cout << lcm(p*del,q*del) << endl;
        return;
    }
    set<int> p;
    p.insert(1);
    p.insert(del);
    for (int i=2;i<=del;i++)
    if (del % i == 0)
    {
        while (del % i == 0)
        {
            p.insert(i);
            p.insert(del/i);
            del /= i;
        }
    }
    p.insert(del);
    for (auto i:p)
        upd(i);
    cout << ans << endl;
    return;
}
signed main()
{
    cin.tie(0);
    cout.tie(0);
    ios::sync_with_stdio(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    cin >> c >> T;
    while (T--)
        solve();
    return 0;
}