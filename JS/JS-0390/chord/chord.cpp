#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll C,T,a,b,ans;
bool isP(ll x)
{
    if(x<=1) return 0;
    for(ll i=2;i*i<=x;i++)
    {
        if(x%i==0) return 0;
    }
    return 1;
}
ll solve(ll x,ll y)
{
    ll res=y,i=1;
    for(ll i=1;i<=y;i++)
    {
        res=y*i;
        if(res%x==0)
        {
            break;
        }
        if(res>x*y) break;
    }
    return res;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>T;
    while(T--)
    {
        cin>>a>>b;
        if(a==b)
        {
            cout<<a<<'\n';
            continue;
        }
        if(a>b) swap(a,b);
        if(b-a==1)
        {
            cout<<1ll*a*b<<'\n';
            continue;
        }
        if(a==1)
        {
            cout<<b<<'\n';
            continue;
        }
        if(b==1)
        {
            cout<<a<<'\n';
            continue;
        }
        if(b%a==0)
        {
            cout<<b<<'\n';
            continue;
        }
        if(isP(b-a)==1&&a<=b-a)
        {
            cout<<solve(b-a,b-a+b-a)<<'\n';
            continue;
        }
        if(a>b-a)
        {
            ll ta=b-a;
            while(ta<a)
            {
                ta+=b-a;
            }
            cout<<solve(ta,ta+b-a)<<'\n';
        }
        else
        {
            ll ta;
            for(int i=a;i<=b-a;i++)
            {
                if((b-a)%i==0)
                {
                    ta=i;
                    break;
                }
            }
            cout<<solve(ta,ta+b-a)<<'\n';
        }
    }
    return 0;
}
//give up
