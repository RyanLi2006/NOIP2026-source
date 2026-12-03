#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,d,maxn;
long long fac[1000010],len=0;
long long ans=1e18;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a<b) swap(a,b);
        if(a==b)
        {
            cout<<a<<'\n';
            continue;
        }
        d=a-b,len=0,ans=1e18;
        maxn=sqrt(d)+1;
        for(int i=1;i<=maxn;i++)
        {
            if(d%i==0) fac[++len]=i,fac[++len]=d/i;
        }
        for(int i=1;i<=len;i++)
        {
            long long add=(fac[i]-a%fac[i])%fac[i];
            ans=min(ans,1ll*(a+add)*(b+add)/fac[i]);
        }
        cout<<ans<<'\n';
    }
}