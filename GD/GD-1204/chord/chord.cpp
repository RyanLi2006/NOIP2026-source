#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef char ch;
typedef string str;
typedef double db;
ll c,t,a,b,d,ans;
ll gcd(ll a,ll b)
{
    while(b)
    {
        ll tmp=a%b;
        a=b,b=tmp;
    }
    return a;
}
ll lcm(ll a,ll b)
{
    return a*b/gcd(a,b);
}
void solve()
{
    cin>>a>>b,d=abs(a-b),ans=lcm(a,b);
    for(int i=1;i*i<=d;i++)
    {
        if(d%i==0) ans=min(ans,lcm(a+i-a%i,b+i-b%i)),ans=min(ans,lcm(a+(d/i)-a%(d/i),b+(d/i)-b%(d/i)));
    }
    cout<<ans<<"\n";
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--) solve();
}
