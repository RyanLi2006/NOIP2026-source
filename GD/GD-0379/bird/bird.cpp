#include<bits/stdc++.h>
using namespace std;
#define fileio
#define IOS
void ___()
{
#ifdef fileio
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
#endif
#ifdef IOS
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    #define endl '\n'
#endif
}
#define ll long long
typedef pair<int,int> pii;
#define fi first
#define se second
typedef unsigned ll ull;
const int _mxn=5000+5,_mod=1e9+7,base=13331;
ll qpow(ll x,ll n)
{
    ll res=1;
    while(n>0)
    {
        if(n&1)
            res=res*x%_mod;
        x=x*x%_mod;
        n>>=1;
    }
    return res;
}
int n,a[_mxn],b[_mxn],t[_mxn];
ull hashe(int a[])
{
    ull res=0;
    for(int i=1;i<=n;i++)
        res=res*base+a[i]+1;
    return res;
}
ll p,ans;
set<ull> keda;
void dfs()
{
    if(keda.insert(hashe(t)).se)
    {
        ll s=0;
        for(int i=1;i<=n;i++)
        {
            s+=t[i];
            // cerr<<t[i]<<" \n"[i==n];
        }
        (ans+=qpow(p,s))%=_mod;
    }
    else
        return;
    vector<int> tt(n+1);
    for(int i=1;i<=n;i++)
        tt[i]=t[i];
    for(int l=1;l<=n;l++)
    {
        for(int r=l;r<=n;r++)
        {
            for(int x=l;x<=r;x++)
            {
                for(int i=l;i<=r;i++)
                {
                    t[i]=x;
                }
                dfs();
                for(int i=l;i<=r;i++)
                {
                    t[i]=tt[i];
                }
            }
        }
    }
}
int main()
{
    ___();
    int __,_;
    cin>>__>>_;
    while(_--)
    {
        cin>>n>>p;
        for(int i=1;i<=n;i++)
            cin>>a[i],t[i]=a[i];
        keda.clear();
        ans=0;
        dfs();
        cout<<ans<<endl;
    }
    // cerr<<clock()<<endl;
    return 0;
}