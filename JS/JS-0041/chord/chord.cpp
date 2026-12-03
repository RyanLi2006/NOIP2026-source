#include<bits/stdc++.h>
#define N 
#define ll long long
#define mod 
using namespace std;

void sol()
{
    ll a,b;
    cin>>a>>b;
    if(a>b) swap(a,b);
    if(b%a==0)
    {
        cout<<b<<'\n';
        return;
    }
    ll ans=a*b/__gcd(a,b);
    int r=b-a;
    for(int i=1;1ll*i*i<=r;i++)
    {
        int j=i,d=b%j;
        if(b%j==a%j)
        {
            ll x=a+j-d,y=b+j-d;
            ans=min(ans,x*y/__gcd(x,y));
        }
        j=r/i;
        d=b%j;
        if(b%j==a%j)
        {
            ll x=a+j-d,y=b+j-d;
            ans=min(ans,x*y/__gcd(x,y));
        }
    }
    cout<<ans<<'\n';
}

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin>>t>>t;
    while(t--) sol();
    return 0;
}
// Code by Jorisy. Just enjoy it.