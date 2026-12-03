#include <bits/stdc++.h>
#define int long long
using namespace std;

const int INF=2e18;
int C,T,a,b,c,ans,x,y,k;

void solve ()
{
    cin>>a>>b;
    if (a>b) swap(a,b);
    c=b-a;
    if (!c) {cout<<a<<'\n';return ;}
    ans=INF;
    for (int i=1;i*i<=c;i++)
    {
        if (c%i==0)
        {
            x=(a+i-1)/i*i,y=(b+i-1)/i*i;
            ans=min(ans,x/__gcd(x,y)*y);
            k=c/i;
            x=(a+k-1)/k*k,y=(b+k-1)/k*k;
            ans=min(ans,x/__gcd(x,y)*y);
        }
    }
    cout<<ans<<'\n';
}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>T;
    while (T--) solve();
    return 0;
}

