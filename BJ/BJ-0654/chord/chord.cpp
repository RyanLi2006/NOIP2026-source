#include<bits/stdc++.h>
using namespace std;
#define ll long long
int g[1000005];
ll gcd(ll a,ll b)
{
    if(b==0)return a;
    return gcd(b,a%b);
}
ll lcm(ll a,ll b)
{
    return a*b/gcd(a,b);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int id,T;
    cin>>id>>T;
    while(T--)
    {
        ll a,b;
        cin>>a>>b;
        if(a>b)swap(a,b);
        ll diff=b-a;
        if(diff==0)
        {
            cout<<a<<endl;
            continue;
        }
        if(diff==1)
        {
            cout<<a*b<<endl;
            continue;
        }
        int cnt=0;
        for(ll i=1;i*i<=diff;++i)
        {
            if(diff%i==0)
            {
                g[++cnt]=i;
                if((diff/i)*(diff/i)>diff)g[++cnt]=diff/i;
            }
        }
        ll ans=lcm(a,b);
        for(int i=1;i<=cnt;++i)
        {
            ll dif=g[i];
            ll x=(b/dif+(b%dif!=0))*dif-b;
            ans=min(ans,lcm(a+x,b+x));
        }
        cout<<ans<<endl;
    }
    return 0;
}