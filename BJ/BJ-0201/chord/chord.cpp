#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair<int,int>
ll gcd(ll x,ll y)
{
    if(x<y) swap(x,y);
    while(x%y!=0)
    {
        x=x%y;
        swap(x,y);
    }
    return y;
}
bool isp(ll x)
{
    if(x==1) return 0;
    if(x==2) return 1;

    for(int i=2;i*i<=x;i++)
    {
        if(x%i==0) return 0;
    }
    return 1;
}
ll solve()
{
    ll a,b;
    ll ans=2e18;
    cin>>a>>b;
    if(a==b)
    {
        return a;
    }
    if(a>b) swap(a,b);//a<b
    if(b-a==1) return a*b;
    if(isp(b-a))
    {
        ll k=a/(b-a);
        if(a%(b-a)) k++;
        ll x=k*(b-a)-a;
        ans=min((a+x)*(b+x)/gcd(a+x,b+x),a*b/gcd(a,b));
        return ans;
    }
    if(a<=1000&&b<=1000)
    {
        for(ll x=0;x<=a*b;x++)
        {
            ll k=(a+x)*(b+x)/gcd(a+x,b+x);
            ans=min(ans,k);
        }
    }
    else
    {
        if(b-a>a)
        {
            for(int i=1;i<=(b-a)/a;i++)
            {
                if((b-a)%i==0)
                {
                    ll x=(b-a)/i-a;
                    ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
                }
            }
        }
        else if(b-a==a)
        {
            ans=b;
        }
        else
        {
            ll k=a/(b-a);
            if(a%(b-a)==0) ans=a*b/gcd(a,b);
            else
            {
                k++;
                ll x=k*(b-a)-a;
                ans=min((a+x)*(b+x)/gcd(a+x,b+x),a*b/gcd(a,b));
            }
        }
    }
    return ans;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int C,T;
    cin>>C>>T;
    while(T--)
    {
        cout<<solve()<<endl;
    }
    return 0;
}
