#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,d;
int calc(int i)
{
    int x;
    if(i>a) x=i;
    else if(a%i==0) x=a;
    else x=(a/i+1)*i;
    int now=x*(x+d)/__gcd(x,d);
    return now;
}
void solve()
{
    int ans=1e18;
    cin>>a>>b;
    if(a>b) swap(a,b);
    if(a==b) {cout<<a<<'\n'; return;}
    d=b-a;
    for(int i=1;i*i<=d;i++)
    {
        if(d%i!=0) continue;
        ans=min(ans,calc(i));
        ans=min(ans,calc(d/i));
    }
    cout<<ans<<'\n';
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c,tt; cin>>c>>tt;
    while(tt--) solve();
    return 0;
}
