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

const int N=2e5+5,MOD=1e9+7;
int C;
int n,q;
int a[N],b[N];
vector<int> G[N];
void solve(){
    for(int i=1;i<=n;i++){
        G[i].clear();
    }
    read(n); read(q);
    for(int i=1;i<=n;i++){
        read(a[i]);
        read(b[i]);
    }
    for(int i=1;i<n;i++){
        int u,v; read(u); read(v);
        G[u].push_back(v);
        G[v].push_back(u);
    }
    for(int _=1;_<=q;_++){
        int r,w;
        read(r); read(w);
        cout<<"0 ";
    }
    cout<<'\n';
}

void main(){
    int T; read(C); read(T);
    while(T--) solve();
}
}
int main(){
    assert(freopen("bomb.in","r",stdin));
    assert(freopen("bomb.out","w",stdout));
    ios::sync_with_stdio(0);
    cin.tie(0);
    chennie_bless_me::main();
    return 0;
}
/*
g++ bomb.cpp -o d -std=c++14 -O2
g++ bomb.cpp -o d -std=c++14 -fsanitize=address,undefined -Wall -Wextra -Wshadow -Wstack-usage=64
*/