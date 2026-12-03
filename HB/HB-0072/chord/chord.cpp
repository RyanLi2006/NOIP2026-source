#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll gcd(ll x,ll y)
{
    if(!y) return x;
    return gcd(y,x%y);
}
ll lcm(ll x,ll y)
{
    return x/gcd(x,y)*y;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        ll a,b;
        cin>>a>>b;
        if(c>=10&&c<=12) 
        {
            cout<<a*b<<'\n';
            continue;
        }
        if(c>=1&&c<=9)
        {
            ll ans=1e15;
            int l=0,r=lcm(a,b);
            for(int i=l;i<=r;i++) ans=min(ans,lcm(a+i,b+i));
            cout<<ans<<'\n';
            continue;
        }
        if(a==b)
        {
            cout<<a<<'\n';
            continue;
        }
        if(a>b) swap(a,b);
        ll d=b-a;
        if(a<=d)
        {
            ll ans=0,i;
            for(i=1;i*i<=d;i++)
            {
                if(d%i==0&&i>=a) 
                {
                    ans=lcm(i,i+d);
                    break;
                }
            }
            for(;i>=1;i--)
            {
                if(ans) break;
                if(d%i==0&&d/i>=a) 
                {
                    ans=lcm(d/i,d/i+d);
                    break;
                }
            }
            cout<<ans<<'\n';
        }
        if(a>d)
        {
            a=ceil(1.0*a/d)*d;
            ll ans=lcm(a,a+d);
            cout<<ans<<'\n';
        }
    }
    return 0;
}