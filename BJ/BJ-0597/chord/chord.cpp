#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b,cha,ans;
ll solve(ll x)
{
    ll p=a/x*x+(a%x!=0)*x,q=p+cha;
    return p*q/__gcd(p,q);
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a>b)swap(a,b);
        cha = b-a;
        ans = a*b/__gcd(a,b);
        for(ll i=1;i*i<=cha;i++)if(cha%i==0)ans = min({ans,solve(i),solve(cha/i)});
        cout<<ans<<endl;
    }
    return 0;
}