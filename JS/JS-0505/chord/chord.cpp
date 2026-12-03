#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll flag=1e9+5;
const ll inf=2e18;
bool vis[1000050];
vector<ll>prime;
ll gcd(ll a,ll b){
    if(b==0)return a;
    return gcd(b,a%b);
}
void solve(){
    ll a,b;
    cin>>a>>b;
    if(a==b)
    {
        cout<<a<<"\n";
        return;
    }
    if(a%b==0)
    {
        cout<<a<<"\n";
        return;
    }
    if(b%a==0)
    {
        cout<<b<<"\n";
        return;
    }
    if(a>b)swap(a,b);
    ll d=abs(b-a);
    if(d==1)
    {
        cout<<a*b<<"\n";
        return;
    }
    if(d<a)swap(a,b);
    ll ans=inf;
    int zz=0;
    bool p=0;
    //cout<<d<<"#\n";
    do
    {
        ll l=1,r=flag,now=1;
        while(l<=r)
        {
            ll mid=(l+r)/2;
            if(d*mid<a)
            {
                l=mid+1;
            }
            else
            {
                r=mid-1;
                now=mid;
            }
        }
        ll mxs=d*now;
        ll x=mxs-a;
        ll res=(a+x)*(b+x)/gcd(a+x,b+x);
        ans=min(ans,res);
        if(d%prime[zz]==0)
        {
            d/=prime[zz];
        }
        else
        {
            if(zz<prime.size()-1)zz++;
            else
            {
                p=1;
                break;
            }
        }
    }while(d>=a);
    if(!p)d*=prime[zz];
    cout<<ans<<"\n";
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    for(int i=2;i<=1000005;i++)
    {
        if(!vis[i])
        {
            vis[i]=1;
            prime.push_back(i);
        }
        for(int j=0;j<prime.size();j++)
        {
            if(i*prime[j]>1000005)break;
            vis[i*prime[j]]=1;
            if(i%prime[j]==0)break;
        }
    }
    while(t--)
    {
        solve();
    }
    return 0;
}
