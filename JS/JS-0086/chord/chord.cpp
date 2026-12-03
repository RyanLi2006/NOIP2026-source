#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef __int128 i128;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
namespace fastio{
    const int SZ=1<<20;
    char buf[SZ],*p1,*p2,ch,sgn;
    #define gc() ((p1==p2&&(p1=buf,p2=p1+fread(buf,1,SZ,stdin))),(p1==p2?EOF:*p1++))
    template<typename T>
    inline void read(T &x){
        x=0; sgn=1; ch=gc();
        while(!isdigit(ch)){
            if(ch=='-') sgn=-1;
            ch=gc();
        }
        while(isdigit(ch)){
            x=x*10+(ch-'0');
            ch=gc();
        }
        x*=sgn;
    }
    #undef gc
}
using fastio::read;
template<typename T>inline void chmin(T &x,T y){
    if(x>y) x=y;
}
template<typename T>inline void chmax(T &x,T y){
    if(x<y) x=y;
}
namespace chennie_bless_me{

// mt19937 rnd(chrono::steady_clock::now().time_since_epoch().count());

const int N=1e5+5;
int C;
ll gcd(ll a,ll b){
    return b?gcd(b,a%b):a;
}
void solve(){
    ll a,b;
    read(a); read(b);
    if(a>b) swap(a,b);
    if(a==b){
        cout<<a<<'\n';
        return ;
    }
    if(b-a==1){
        cout<<a*b<<'\n';
        return ;
    }
    if(b%a==0){
        cout<<b<<'\n';
        return ;
    }
    ll d=b-a;
    ll ans=LLONG_MAX;
    if(a>d||16<=C&&C<=18){
        ll k=(a-1)/d+1;
        cout<<d*k*(k+1)<<'\n';
        return ;
    }
    for(ll k=2;;k++){
        ll s=b-k*a;
        if(s<0) break;
        if(s%(k-1)==0){
            ll i=s/(k-1);
            // cout<<k<<' ';
            ll res=(a+i)*(b+i)/gcd(a+i,b+i);
            if(res>=ans) break;
            ans=res;
            // break;
        }
    }
    cout<<ans<<'\n';
    // ll ans=a*b/gcd(a,b),res=0;
    // for(ll i=1;i<d;i++){
    //     ll val=(a+i)*(b+i)/gcd(a+i,b+i);
    //     if(ans>val){
    //         ans=val;
    //         res=i;
    //     }
    // }
    // cerr<<res<<'\n';
    // cout<<ans<<'\n';
    return ;
}
void main(){
    int T; 
    read(C); read(T);
    while(T--) solve();
} 
}
int main(){
    assert(freopen("chord.in","r",stdin));
    assert(freopen("chord.out","w",stdout));
    ios::sync_with_stdio(0);
    cin.tie(0);
    chennie_bless_me::main();
    return 0;
}
/*
g++ chord.cpp -o a -std=c++14 -O2
g++ test.cpp -o test -std=c++14 -fsanitize=address,undefined -Wall -Wextra -Wshadow -Wstack-usage=64

so hard :-(
hard number theory
*/