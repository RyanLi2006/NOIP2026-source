#include<bits/stdc++.h>
#define pcr(i,a,b,c) for(int i=a;i<=b;i+=c)
#define rcp(i,a,b,c) for(int i=a;i>=b;i-=c)
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=1e5+3;
const int mod=1e9+7;
const ll inf=2e9;
int c,n,a[N];
ll p,cnt,sum=1;
ll qpow(ll x,ll q){
    ll based=1;
    while(q){
        if(q&1) based=based*x%mod;
        x=x*x%mod;
        q>>=1;
    }
    return based;
}
void solve(){
    cin>>n>>p;
    pcr(i,1,n,1){
        sum=sum*(n+1)%mod;
        cin>>a[i];
        cnt=(cnt+1ll*(n-i+1)*(n-i)/2*i)%mod;
    }
    sum=(sum-cnt+mod)%mod;
    cout<<sum<<"\n";
    return;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int T;
    cin>>c>>T;
    while(T--) solve();
    return 0;
}
