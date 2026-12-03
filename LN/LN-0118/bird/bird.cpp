#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,a[5005],sum=1,r,po[5005]={1},p,pp,MOD=1e9+7;
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        sum=1;
        cin>>n>>p;
        for(int i=1;i<=n;i++)
        {
            po[i]=po[i-1]*p%MOD;
            sum=(sum+po[i])%MOD;
        }
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=2;i<=n;i++)
        {
            pp=po[i];
            sum=(sum+po[i])%MOD;
            r=min(n-i,i-1);
            for(int j=2;j<=n;j++)
            {
                pp=pp*po[i]%MOD;
                sum=(sum+min(j,r+1)*pp)%MOD;
            }
        }
        cout<<sum<<'\n';
    }
    
    return 0;
}