#include<bits/stdc++.h>
#define int long long
using namespace std;

int cid,T,a,b,ans;

void solve(int x)
{
    int u=(a+x-1)/x*x,v=u+(b-a);
    ans=min(ans,u*v/__gcd(u,v));
}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0);
    cin>>cid>>T;
    while(T--)
    {
        cin>>a>>b;
        ans=a*b/__gcd(a,b);
        int d=abs(a-b);
        for(int i=1;i*i<=d;i++)
            if(d%i==0)
                solve(i),
                solve(d/i);
        cout<<ans<<"\n";
    }
}