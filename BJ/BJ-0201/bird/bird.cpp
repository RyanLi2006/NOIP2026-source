#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair<int,int>
const ll mod=1e9+7;
ll qpow(ll x,ll y)
{
    ll res=1;
    while(y)
    {
        if(y&1)
        {
            res*=x;
            res%=mod;
        }
        x*=x;
        x%=mod;
        y>>=1;
    }
    return res;
}
ll n,p;
int a[5010],b[5010];
ll ans=1;
void dfs(int step)
{
    if(step>n)
    {
        ll k=0;
        for(int i=1;i<=n;i++)
        {
            k+=a[i];
        }
        ans+=qpow(p,k);
        ans%=mod;
    }
    for(int i=1;i<=step;i++)
    {
        for(int j=step;j<=n;j++)
        {
            for(int k=i;k<=j;k++)
            {
                b[k]=a[k];
                a[k]=step;
            }
            dfs(step+1);
            for(int k=i;k<=j;k++)
            {
                a[k]=b[k];
            }
        }
    }

    return ;
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--)
    {
        memset(a,0,sizeof(a));
        memset(b,0,sizeof(b));
        ans=1;
        cin>>n>>p;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        if(p==1)
        {
            cout<<1<<endl;
            continue;
        }
        dfs(1);
        cout<<ans<<endl;
    }
    return 0;
}
