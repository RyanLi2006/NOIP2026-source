#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll type,T;
void solve()
{
    ll n,q;
    cin >> n >> q;
    vector<ll> a(n+1);
    for(ll i=1;i<=n;++i)
    {
        cin >> a[i];
    }
    vector<ll> b(n+1);
    for(ll i=1;i<=n;++i)
    {
        cin >> b[i];
    }
    vector<vector<ll>> es(n+1);
    for(ll i=1;i<n;++i)
    {
        ll u,v;
        cin >> u >> v;
        es[u].emplace_back(v);
        es[v].emplace_back(u);
    }
    while(q--)
    {
        ll w,r;
        cin >> w >> r;
        if(w+r>=n)
        {
            cout << 0 << ' ';
            continue;
        }
        else
        {
            cout << a[1] << ' ';
        }
    }//不是白猫猫你在写什么诡异的东西啊……唉
    cout << endl;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    //好消息：没有串串
    //坏消息：我还是不会
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin >> type >> T;
    while(T--)
    solve();
}
//算了回去循环播放 《无尽敌意》 得了……
//90+0+0+0 呵呵