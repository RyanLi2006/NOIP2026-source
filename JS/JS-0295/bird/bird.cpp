#include <bits/stdc++.h>

using namespace std;

int c,t;

const int MAXN=5010;
int MOD=1e9+7;

int n,p;
int a[MAXN];

int ppp(int u,int S)
{
    int res=1,base=u;
    int t=S;
    while(t)
    {
        if(t&1) (res*=base)%=MOD;
        (base*=base)%=MOD;
        t>>=1;
    }
    return res;
}

void solve()
{
    cin>>n>>p;
    for(int i=1;i<=n;i++)
        cin>>a[i];
    int ans=0;
    for(int i=n;i<=n*n;i++)
        ans+=ppp(p,i);
    cout<<ans<<'\n';
}

int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--)
        solve();
    return 0;

}
