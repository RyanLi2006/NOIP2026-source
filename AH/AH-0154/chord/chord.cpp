#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll MAXN=LONG_LONG_MAX;
int c,t;
ll a,b;
ll gcd(ll x,ll y)
{
    ll r=y;
    while(y!=0)
    {
        r=x%y;
        x=y,y=r;
    }
    return x;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    //cout<<gcd(12,8)<<endl;
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a>b)
            swap(a,b);
        ll s=b-a;//求a a+s 的最小公倍数min
        if(s==1)
            cout<<a*b<<endl;
        else if(s==0)
            cout<<a<<endl;
        else if(b%a==0)
            cout<<b<<endl;
        else if(c>=16&&c<=18)
        {
            ll t=b/s,ans;
            if(t*s<b)
                t++;
            ans=t*s;
            //cout<<t<<" ";
            cout<<ans<<endl;
        }
        else if(a<=200&&b<=200)
        {
            ll ans=a*b;
            for(ll i=a;i<=a*b-s;i++)
                ans=min(ans,i*(i+s)/gcd(i,i+s));
            cout<<ans<<endl;
        }
        else
        {
            ll ans=a*b;
            for(ll i=a;i<=a+s;i++)
                ans=min(ans,i*(i+s)/gcd(i,i+s));
            cout<<ans<<endl;
        }
    }
    return 0;
}
