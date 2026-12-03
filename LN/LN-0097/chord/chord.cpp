#include<bits/stdc++.h>
using namespace std;
#define ll long long
int T,c;
ll a,b;
ll ans,cnt;
ll gcd(ll a,ll b)
{
    if(!b)return a;
    else return gcd(b,a%b);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--)
    {
        cin>>a>>b;
        if(a==b)
        {
            cout<<a<<'\n';
            continue;
        }
        if(a>b)swap(a,b);
        if(b-a==1||a==1)
        {
            ans=a*b;
            cout<<ans<<'\n';
            continue;
        }
        ll d=b-a;
        if(d<a)
        {
            if(a%d==0)ans=a*b/d;
            else
            {
                ll x=d-a%d;
                a+=x;b+=x;
                ans=a*b/d;
            }
        }
        else
        {
            for(int i=1;i<=sqrt(d);i++)
            {
                if(d%i==0)
                {
                    if(d/i>=a)cnt=i;
                    else break;
                }
            }
            d/=cnt;
            ll x=d-a%d;
            a+=x;b+=x;
            ans=a*b/d;
        }
        cout<<ans<<'\n';
    }
    return 0;
}