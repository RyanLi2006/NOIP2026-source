#include <bits/stdc++.h>
using namespace std;
const long long q=1e9+7;
long long c,t,n,p,ans,a[5005],f[5005];
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdin);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        f[0]=1;
        for(int i=1;i<=n;i++)
        {
            f[i]=f[i-1]*n%q;
            ans=(ans+f[i])%q;
        }
        cout<<ans;
        if(t) cout<<'\n';
    }
}
