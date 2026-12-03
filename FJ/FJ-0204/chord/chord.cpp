#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve()
{
    int a,b;
    cin>>a>>b;
    if(a>b)swap(a,b);
    if(a==b)
    {
        cout<<b<<'\n';
        return;
    }
    if(2*a<=b)
    {
        ll d=b-a,mn=1e9;
        for(ll i=1;i*i<=d;i++)
        {
            if(d%i==0)
            {
                if(i>=a)mn=min(mn,i);
                if(d/i>=a)mn=min(mn,d/i);
            }
        }
        cout<<b+(mn-a)<<'\n';
    }
    else
    {
        ll d=b-a,k=(a+d-1)/d;
        ll x=1ll*k*d-a;
        cout<<1ll*(x+a)*(x+b)/d<<'\n';
    }
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)solve();
    return 0;
}