#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b,ans,x,d;
ll cal(ll v)
{
    x = (a+v-1)/v*v-a;
    return (a*b+x*(a+b)+x*x)/__gcd(a+x,b+x);
}
void run()
{
    cin>>a>>b;
    if(a>b)swap(a,b);
    d = b-a;
    ans = (a*b)/__gcd(a,b);
    for(ll i = 1;i*i<=d;i++)
    {
        if(d%i == 0)
        {
            ans = min(ans,cal(i));
            if(i*i!=d)ans = min(ans,cal(d/i));
        }
    }
    cout<<ans<<'\n';
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)run();
}