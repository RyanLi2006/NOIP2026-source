#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define hh putchar(10);
#define IM (int)1e9
#define LLM (ll)1e18
#define mids (nl+nr)>>1
#define lc(k) st[k].lc
#define rc(k) st[k].rc
#define Re(x) qpow(x,mod-2)
#define MOD (x>=mod?x-mod:x)
#define mp(x,y) make_pair(x,y)

template<class T>
inline T read(){
    T x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+(ch-'0');
        ch=getchar();
    }
    return x*f;
}
template<class T>
inline void write(T ans){
    if(ans<0) {putchar('-');write<T>(-ans);}
    else if(ans<10) putchar(ans+'0');
    else {write<T>(ans/10);putchar(ans%10+'0');}
    return ;
}
ll gcd(ll a,ll b){
    if(!b) return a;
    else return gcd(b,a%b);
}
inline void solve(){
    int x=read<int>(),y=read<int>(),delta;
    ll ans=LLM;
    if(x>y) swap(x,y);
    if(x==y) ans=x;
    else{
        delta=y-x;
        for(int d=1;d*d<=delta;d++){
            if(delta%d==0){
                ll nx=(x%d==0?x:(x+d)/d*d),ny=(y%d==0?y:(y+d)/d*d);
                ans=min(ans,1ll*nx/gcd(nx,ny)*ny);
                if(d*d!=delta){
                    int nd=delta/d;
                    nx=(x%nd==0?x:(x+nd)/nd*nd),ny=(y%nd==0?y:(y+nd)/nd*nd);
                    ans=min(ans,1ll*nx/gcd(nx,ny)*ny);
                }
            }
        }
    }
    write<ll>(ans);hh
    return ;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int cid=read<int>(),T=read<int>();
    while(T--) solve();
    return 0;
}
/*
g++ chord.cpp -o C -O2 -std=c++14 -Wall
time ./C

*/