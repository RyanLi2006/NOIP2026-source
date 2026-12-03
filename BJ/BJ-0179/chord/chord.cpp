#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,y) for(int i=x;i<=y;i++)
using namespace std;

int C,t;
ll a,b;
vector<ll> v;
bool check(ll x,ll c)
{
    return x*c>=a;
}
ll solve(ll c)
{
    ll l=0,r=1e9;
    while(l<r)
    {
        ll mid=l+r>>1;
        if(check(mid,c)) r=mid;
        else l=mid+1;
    }
    return l;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>t;
    while(t--)
    {
        ll ans=LLONG_MAX;
        cin>>a>>b;
        if(a==b)
        {
            cout<<a<<endl;
            continue;
        }
        if(a<b) swap(a,b);
        ll d=a-b;
        for(ll i=1;i*i<=d;i++)
            if(d%i==0)
            {
                v.push_back(i);
                if(i*i!=d) v.push_back(d/i);
            }
        for(ll c:v)
        {
            ll q1=solve(c);
            ll x=q1*c-a;
            ans=min(ans,(a+x)*(b+x)/c);
        }
        cout<<ans<<endl;
        v.clear();
    }
    return 0;
}
//10:00
//I love Luo Tianyi forever!