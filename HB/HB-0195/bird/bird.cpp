#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=500005;
const ll mod=1e9+7;

int n;
ll p;
int C,T;
ll qpow(ll x, ll m)
{
    ll res=1;
    while(m)
    {
        
        if(m&1) res=(res*x)%mod;
        m>>=1;
        x=(x*x)%mod;
    }
    return res;
}
void solve()
{
    bool A=false,B=false,D=false;
    if(C==3) A=true;
    else if(C==4||C==5||C==10||C==12||C==13||C==20||C==21) B=true;
    else if(C==11||C==15||C==16||C==22||C==23) D=true;
    cin>>n>>p;
    vector<int>a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    if(B)
    {
        ll ans=0;
        for(int i=0;i<=n*n;i++)
        {
            ll add=qpow(p,i);
            ll num=qpow(n,i);
            ans=(ans+(num*add)%mod)%mod;
        }
        cout<<ans<<'\n';
    }
    return;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    cin>>C>>T;
    while(T--)
    {   
        solve();
    }
    return 0;
}