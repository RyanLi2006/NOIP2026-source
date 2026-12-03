#include <bits/stdc++.h>
using namespace std;
#define ll long long

const int N=5005,P=1e9+7;
int c,t,p,n,k[N],a[N];
ll ans;

ll qp(ll x,ll y)
{
    ll ans=1;
    while(y)
    {
        if(y&1) ans=ans*x%P;
        y>>=1;
        x=x*x%P;
    }
    return ans;
}

void dfs(int dep)
{
    if(dep>n)
    {
        ll sum=0;
        for(int i=1;i<=n;i++)
        {
            sum+=k[i];
            if(k[i]==a[i]) continue;
            int l=max(1,k[i]-abs(i-k[i])),r=min(n,k[i]+abs(i-k[i]));
            for(int j=l;j<=r;j++)
                if(k[j]!=k[i])
                    return;
        }
        ans=(qp(p,sum)+ans)%P;
        return;
    }
    for(int i=1;i<=n;i++)
    {
        k[dep]=i;
        dfs(dep+1);
    }
    if(a[dep]==0) k[dep]=0,dfs(dep+1);
    return;
}

void solve()
{
    cin>>n>>p; ans=0;
    for(int i=1;i<=n;i++) cin>>a[i];
    dfs(1);
    cout<<ans<<endl;
    return;
}

int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--) solve();
    return 0;
}
