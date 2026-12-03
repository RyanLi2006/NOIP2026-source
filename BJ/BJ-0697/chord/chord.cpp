#include<bits/stdc++.h>
#define ll long long

using namespace std;

const int maxn=2e5+5;

ll C,T,a,b,fac[maxn],cnt;

void solve()
{
    cin>>a>>b;
    ll c=abs(a-b);
    if(a==b)
    {
        cout<<a<<'\n';
        return ;
    }
    cnt=0;
    for(int i=1;i*i<=c;i++)
    {
        if(c%i!=0) continue;
        if(i*i!=c) fac[++cnt]=c/i;
        fac[++cnt]=i;
    }
    fac[++cnt]=c;

    ll ans=2e18;
    for(int i=1;i<=cnt;i++)
    {
        ll g=fac[i],t1,t2;
        if(a%g==0) t1=a/g;
        else t1=(a/g)+1;
        if(b%g==0) t2=b/g;
        else t2=(b/g)+1;
        ans=min(ans,t1*t2*g);
    }
    cout<<ans<<'\n';
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    cin>>C>>T;
    while(T--) solve();

    return 0;
}
