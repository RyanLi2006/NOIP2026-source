#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b,ans;
int Gcd(int x,int y) {return y?(Gcd(y,x%y)):x;}
int Lcm(int x,int y) {return 1LL*x*y/Gcd(x,y);}
void work(int x)
{
    int k=(a-b)/x+1;
    if(1LL*k*x<a||x<b) return;
    ans=min(ans,1LL*k*x);
}
void solve()
{
    cin>>a>>b;
    if(a<b) swap(a,b);
    ans=Lcm(a,b);
    for(int x=1;x*x<=a-b;x++)
        if((a-b)%x==0)
            work(x),work((a-b)/x);
    if(a==b||b==1) ans=min(ans,a);
    cout<<ans<<'\n';
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,T;cin>>c>>T;
    while(T--) solve();
}
