#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a,b;
ll gcd(ll x,ll y)
{
    if(x==0) return y;
    if(y==0) return x;
    return gcd(y,x%y);
}
ll q(ll s)
{
    ll sh=b/s;
    if(b%s!=0) sh++;
    ll x=sh*s-b;
    /*cout<<"x:"<<x<<endl;
    cout<<"a+x:"<<a+x<<endl;
    cout<<"b+x:"<<b+x<<endl;
    cout<<"gcd:"<<gcd(a+x,b+x)<<endl;*/
    return (a+x)*(b+x)/gcd(a+x,b+x);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
       cin>>a>>b;
       ll ans=a*b/gcd(a,b);
       if(a<b) swap(a,b);
       ll d=a-b;
       for(ll i=1;i*i<=d;i++)
       {
           if(d%i==0)
           {
               //cout<<i<<' '<<q(i)<<endl;
               //cout<<d/i<<' '<<q(d/i)<<endl;
               ans=min({ans,q(i),q(d/i)});
           }
       }
       cout<<ans<<endl;
    }
    return 0;
}
