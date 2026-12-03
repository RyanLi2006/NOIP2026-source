#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,q;

void solve()
{
    ll a,b;
    cin>>a>>b;
    if(a>b)swap(a,b);
    if(b-a<=1){cout<<(a*b/__gcd(a,b))<<'\n';return;}
    

    ll k=b-a,ans=1e18;
    ans=min(ans,(a*b/__gcd(a,b)));
    for(ll i=1;i*i<=k;i++)
    {
        if(i>=a)ans=min({ans,(i*(i+k)/__gcd(i,i+k))});
        if(k%i==0)
        {
            ll j=k/i;
            if(j>=a)ans=min({ans,(j*(j+k)/__gcd(j,j+k))});
        }
    }
    k=(b-a)-(a%(b-a));
    if(k!=a)a+=k,b+=k;
    ans=min(ans,(a*b/__gcd(a,b)));
    cout<<ans<<'\n';
}

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>q;
    while(q--)solve();
    
    return 0;
}