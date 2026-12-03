#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
ll a[N],x[N],b[N],y[N],r[N],c,t,n,q;
unordered_map<ll,pair<bool,ll>> mp;
ll f(ll x){return x==1?-1:1;}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        mp.clear();
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=1;i<=q;i++) cin>>b[i]>>y[i]>>r[i];
        for(int i=1;i<=q;i++)
        {
            for(int i=1;i<=n;i++) mp[x[i]]={1,a[i]};
            ll pos=y[i],ans=b[i],flag=1;
            for(ll j=1;j<=r[i];j++)
            {
                pos+=flag;
                if(mp[pos].first)
                {
                    if(ans>=mp[pos].second) ans+=mp[pos].second,mp[pos]={0,0};
                    else flag=f(flag);
                }
            }
            cout<<ans;
            if(i!=q) cout<<' ';
        }
        cout<<'\n';
    }

    return 0;
}
