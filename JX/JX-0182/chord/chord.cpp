#include<bits/stdc++.h>
#define ll long long
#define ull unsigned ll
#define INf 0x3f3f3f3f
#define endl '\n'
// #define int ll
using namespace std;
ll read(){
    ll x=0,f=1;
    char ch=getchar();
    while (ch<'0' or ch>'9') {if (ch=='-') f=-f;ch=getchar();}
    while (ch>='0' and ch<='9') x=x*10+ch-'0',ch=getchar();
    return x*f;
}
ll qpow(ll x,ll y,ll mod){
    ll sum=1;
    while (y){
        if (y&1) sum=(sum*x)%mod;
        x=(x*x)%mod;
        y>>=1;
    }
    return sum;
}
ll gcd(ll x,ll y){
    if (y==0) return x;
    return gcd(y,x%y);
}
ll f(ll a,ll b){
    ll ans=a*b/gcd(a,b);
    return ans;
}
ll sol(ll a,ll b,ll sum){
    if (a%sum==0) return f(a,b);
    else return f((a/sum+1)*sum,(b/sum+1)*sum);
}
ll a,b;
void solve(){
    a=read(),b=read();
    if (a==b){
        printf("%lld\n",a);
        return;
    }
    if (a>b) swap(a,b);
    ll sum=b-a;
    ll ans=f(a,b);
    int up=sqrt(sum)+1;
    for (ll i=1;i<=up+1;i++){
        if (sum%i!=0) continue;
        ans=min(ans,min(sol(a,b,i),sol(a,b,sum/i)));
    }
    printf("%lld\n",ans);
}
int main(){
    // ios::sync_with_stdio(false);
    // cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll c=read(),t=read();
    while (t--) solve();
    return 0;
}