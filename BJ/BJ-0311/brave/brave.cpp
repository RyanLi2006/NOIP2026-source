#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c, tt, ans, n, q, zb[200005], b, y, r, v[200005];
pair<ll, ll> a[200005];
ll lb(ll l, ll r, ll x)
{
    if(r<=l)return l;
    ll mid=(l+r)>>1;
    if(zb[mid]>=x) r=mid;
    else l=mid+1;
    return lb(l, r, x);
}
int main()
{
    freopen("brave1.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin>>c>>tt;

    while(tt--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i].second;
        for(int i=1;i<=n;i++) {cin>>a[i].first;zb[i]=a[i].first;v[i]=0;}
        a[0].first=-0x3f3f3f3f3f, a[n+1].first=0x3f3f3f3f3f3;
        sort(a+1, a+n+1);
        sort(zb+1, zb+n+1);

        for(int j=1;j<=q;j++)
        {
            cin>>b>>y>>r;
            ll frow=1, feat=1;
            ll now=y;
            ll p=lb(1, n, y);
            if(y>zb[n] || y<zb[1]) {cout<<b<<' ';continue;}
            now=y;
            memset(v, 0, sizeof(v));
            while(r>=abs(a[p].first-now) && p<=n && p>=1)
            {
                r-=abs(a[p].first-now);
                now=a[p].second;
                if(b>=a[p].second) {b+=a[p].second;p+=frow;v[p]=1;feat=1;}
                else
                {
                    if(!feat) break;
                    feat=0;
                    frow=-frow;
                    p+=frow;
                    while(p>=1 && p<=n && !v[p] && r>=abs(a[p].first-now)) p+=frow;
                    if(p<1 || p>n || r<abs(a[p].first-now)) break;

                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }

    return 0;
}
