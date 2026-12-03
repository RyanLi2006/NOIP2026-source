#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 1e6 + 5;
ll c;
ll tst;
ll n;
ll q;
ll a[N];
ll x[N];
ll sum[N];
ll pre[N];
inline void openfile(string s)
{
    freopen((s + ".in").c_str(),"r",stdin);
    freopen((s + ".out").c_str(),"w",stdout);
}
inline ll solveC(ll k,ll y,ll t)
{
    ll pos = min(upper_bound(pre + 1,pre + n + 2,k) - pre,upper_bound(x + 1,x + n + 2,y + t) - x) - 1;
    return k + sum[pos];
}
int main()
{
    openfile("brave");
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin >> c >> tst;
    while(tst--)
    {
        cin >> n >> q;
        fill(pre,pre + n + 1,LLONG_MIN);
        for(ll i = 1;i <= n;++i)
        {
            cin >> a[i];
            sum[i] = sum[i - 1] + a[i];
            pre[i] = max(pre[i - 1],a[i] - sum[i - 1]);
        }
        for(ll i = 1;i <= n;++i)
            cin >> x[i];
        x[n + 1] = LLONG_MAX;
        pre[n + 1] = LLONG_MAX;
        sum[n + 1] = 0;
        while(q--)
        {
            ll y = 0;
            ll k = 0;
            ll t = 0;
            cin >> k >> y >> t;
            cout << solveC(k,y,t) << "\n";
        }
    }
    return 0;
}
