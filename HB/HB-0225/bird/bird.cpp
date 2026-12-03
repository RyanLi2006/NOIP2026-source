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
const int mod=1e9+7;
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
struct Ps{
    int a[7];
    bool operator < (const Ps &y) const{
        for(int i=1;i<=6;i++){
            if(a[i]!=y.a[i]) return a[i]<y.a[i];
        }
        return 1;
    }
    bool operator == (const Ps &y) const{
        for(int i=1;i<=6;i++){
            if(a[i]!=y.a[i]) return 0;
        }
        return 1;
    }
};
vector<Ps> ps;
Ps nowa;
ll p,ans=0,pows[100];
int a[7],n;
inline void dfs(int k){
    if(k==n+1) {for(int i=n+1;i<=6;i++) nowa.a[i]=0;
        //for(int i=1;i<=6;i++) cout<<nowa.a[i]<<" ";cout<<endl;
        ps.push_back(nowa);return ;
    }
    nowa.a[k]=a[k];dfs(k+1);
    for(int l=k;l>=1;l--){
        for(int t=l;t<=k;t++){
            for(int j=l;j<=k;j++){
                nowa.a[j]=t;
            }
            dfs(k+1);
        }
    }
    return ;
}
inline void solve(){
    n=read<int>(),p=read<ll>(),ans=0;
    pows[0]=1;
    for(int i=1;i<100;i++) pows[i]=(pows[i-1]*p)%mod;
    for(int i=1;i<=n;i++) a[i]=read<int>();
    ps.clear();
    dfs(1);
    sort(ps.begin(),ps.end());
    for(int i=0;i<(int)ps.size();i++){
        if(i!=0&&ps[i]==ps[i-1]) continue ;
        //for(int j=1;j<=6;j++) cout<<ps[i].a[j]<<" ";cout<<endl;
        int sum=0;
        for(int j=1;j<=n;j++) sum+=ps[i].a[j];
        //cout<<sum<<endl;
        ans=(ans+pows[sum])%mod;
    }
    write<ll>(ans);hh
    return ;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int cid=read<int>(),T=read<int>();
    while(T--) solve();
    return 0;
}
/*
g++ bird.cpp -o B -O2 -std=c++14 -Wall
./B

*/