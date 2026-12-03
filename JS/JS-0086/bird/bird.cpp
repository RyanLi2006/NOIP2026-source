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

const int N=5005,MOD=1e9+7;
int C;
int n,P;
int a[N];
ll qpow(ll a,ll b){
    ll c=1;
    while(b){
        if(b&1) c=c*a%MOD;
        a=a*a%MOD; b>>=1;
    }
    return c;
}
void solve(){
    read(n); read(P);
    for(int i=1;i<=n;i++){
        read(a[i]);
    }
    vector<int> arr(a+1,a+n+1);
    set<vector<int>> vis;
    vis.insert(arr);
    queue<vector<int>> Q;
    Q.push(arr);
    vector<ll> cnt(n*n+2);
    while(Q.size()){
        vector<int> cur=Q.front(); Q.pop();
        cnt[accumulate(cur.begin(),cur.end(),0)]++;
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                for(int k=i+1;k<=j+1;k++){
                    vector<int> nxt=cur;
                    fill(nxt.begin()+i,nxt.begin()+j+1,k);
                    if(!vis.count(nxt)){
                        vis.insert(nxt);
                        Q.push(nxt);
                    }
                }
            }
        }
    }
    ll ans=0;
    for(int i=0;i<=n*n;i++){
        (ans+=cnt[i]*qpow(P,i))%=MOD;
    }
    cout<<ans<<'\n';
    // for(int i=n;i<=n*n;i++){
    //     cout<<cnt[i]<<' ';
    // }cout<<'\n';
}

void main(){
    int T; read(C); read(T);
    while(T--) solve();
}
}
int main(){
    assert(freopen("bird.in","r",stdin));
    assert(freopen("bird.out","w",stdout));
    ios::sync_with_stdio(0);
    cin.tie(0);
    chennie_bless_me::main();
    return 0;
}
/*
g++ bird.cpp -o c -std=c++14 -O2
g++ bird.cpp -o c -std=c++14 -fsanitize=address,undefined -Wall -Wextra -Wshadow -Wstack-usage=64
*/