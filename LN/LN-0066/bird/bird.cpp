#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int qpow(int x,int k)
{
    int ans=1;
    while(k)
    {
        if(k&1)
        {
            ans*=x;
            ans%=mod;
        }
        x*=x;
        x%=mod;
        k>>=1;
    }
    return ans;
}
int a[5009];
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int n,p;
        cin>>n>>p;
        int cnt0=0,cnti=0;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            if(a[i]==0) cnt0++;
            if(a[i]==i) cnti++;
        }
        if(cnt0==n)
        {
            int ans=1;
            for(int i=1;i<=n;i++)
            {
                int s=0;
                for(int l=1;l<=i;l++)
                {
                    for(int r=i;r<=n;r++)
                    {
                        s=(r-l+1)*i;
                        ans+=qpow(p,s);
                        ans%=mod;
                    }
                }
            }
            cout<<ans<<'\n';
        }
    }
    return 0;
}
