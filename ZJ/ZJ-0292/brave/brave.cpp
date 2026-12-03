#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll type,T;
void solve()
{
    //多组数据夺走了所有人的希冀www
    ll n,q;
    cin >> n >> q;
    vector<ll> a(n+2);
    for(ll i=1;i<=n;++i) cin >> a[i];
    vector<ll> x(n+2);
    for(ll i=1;i<=n;++i) cin >> x[i];
    while(q--)
    {
        ll b,y,r;
        cin >> b >> y  >> r;
        if(type>=15 && type<=17)
        {
            for(ll i=1;i<=n;++i)
            {
                ll jl=x[i]-y;
                if(jl>r) break;
                r-=jl;
                y=x[i];
                if(b<a[i]) break;
                b+=a[i];
            }
            cout << b << endl;
            continue;
        }
        ll pos=upper_bound(x.begin()+1,x.end(),y)-x.begin();
        ll ans=b;
        if(pos==n+1)
        {
            cout << ans << ' ';
            continue;
        }
        else if(x[pos]-r>y)
        {
            cout << ans << ' ';
            continue;
        }
        else if(a[pos]>b && (pos==1 || a[pos-1]>b))
        {
            cout << ans << ' ';
        }
        else if(type==1 || type==2 || type==4 || type==5 || type==6) //我相信能卡过去的吧……
        {
            ll op=1;
            vector<bool> vis(n+1);
            while(r)
            {
                r--;
                y+=op;
                // ll delta=abs(y-x[pos]);
                // if(delta>r) break;
                // else
                // {
                //     y=x[pos];
                //     r-=delta;
                // } //不是为什么会 WA 啊……
                if(pos==n+1 || pos==0) break;
                if(y!=x[pos]) continue;
                if(vis[pos])
                {
                    pos+=op;
                    continue;
                }
                else if(b>=a[pos])
                {
                    vis[pos]=1;
                    b+=a[pos];
                    pos+=op;
                }
                else
                {
                    op=-op;
                    pos+=op;
                }
            }
            cout << b << ' ';
        }
    }
    cout << endl;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    //生活不易，白猫叹气
    freopen("brave7.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> type >> T;
    while(T--)
    solve();
}