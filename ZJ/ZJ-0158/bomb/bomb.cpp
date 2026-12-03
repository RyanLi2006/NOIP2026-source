#include<bits/stdc++.h>
#define gc getchar_unlocked
#define pc putchar_unlocked
#define pb push_back
#define endl '\n'
using namespace std;
using ll=long long;
using pii=array<int,2>;
inline void read(){}
template<class T,class...T2>
inline void read(T&ret,T2&...rest){
    ret=0;char c=gc();bool f=c=='-';
    for(;!isdigit(c)&&c!=EOF;c=gc())f=c=='-';
    for(;isdigit(c);c=gc())ret=ret*10+c-'0';
    if(f)ret=-ret;
    read(rest...);
}
#define cin(...) read(__VA_ARGS__)
template<class T>
inline void print(T x){
    static int sta[35];
    int top=0,f=x<0;
    if(f)x=-x;
    do sta[top++]=x%10;while(x/=10);
    if(f)pc('-');
    for(;top>0;)pc(sta[--top]+'0');
}
using pi3=array<int,3>;
const int N=2e5+10;
int tgB,tgC;
int ID,T,n,Q;
ll a[N],b[N],res[N];
basic_string<int>nxt[N];
vector<pi3>qr;
int ix[N];
//int s[N],ts[N],mx[N],se[N];
// void dfs0(int u,int fa){
//     s[u]=a[u];
//     mx[u]=se[u]=0;
//     for(int v:nxt[u]){
//         if(v==fa)continue;
//         dfs0(v,u);
//         int wv=min(s[v],b[v]);
//         if(mx[u]<wv)
//             se[u]=mx[u],mx[u]=wv;
//         else if(se[u]<wv)
//             se[u]=wv;
//     }
//     s[u]+=mx[u]+se[u];
// }
// void dfs1(int u,int fa){
//     for(int v:nxt[u]){
//         if(v==fa)continue;
//         ts[v]=s[v];

//         dfs1(v,u);
//     }
// }
// void solve(int l,int r,vector<pi3>&qr){
//     int mid=(l+r)>>1;
//     dfs0(1,0);
// }
namespace TaskB{
    bool tg[N];
    // int pos,ix[N];
    void solve(int l,int r,vector<pi3>&q){
        int mid=(l+r)>>1;
        for(int i=l;i<=mid;i++)
            on(ix[i]);
        for(auto[r,w,qi]:q){
            if(check(r,w,mid))
        }
    }
    void solve(){

    }
}
int main(){
    freopen("bomb11.in","r",stdin);
    freopen("bomb.out","w",stdout);
    for(cin(ID,T);T;T--){
        cin(n,Q);
        tgB=tgC=1;
        for(int i=1;i<=n;i++)
            nxt[i].clear(),
            cin(a[i],b[i]),
            a[i]=min(a[i],b[i]),
            tgB&=(a[i]==b[i]);
        for(int i=1,u,v;i<n;i++)
            cin(u,v),nxt[u].pb(v),nxt[v].pb(u);
        qr.resize(Q);
        for(int i=0;i<Q;i++){
            qr[i][2]=i;
            cin(qr[i][1],qr[i][0]);
            tgC&=(q[i][0]==0);
        }
        iota(ix+1,ix+n+1,1);
        sort(ix+1,ix+n+1,[&](int i,int j){return a[i]<a[j];});
        sort(qr.begin(),qr.end());
        if(tgB)
            TaskB::solve();
        else{
        }
    }
    return 0;
}
/*
ulimit -v 1000000
ulimit -s 1000000
g++ bomb.cpp -o bomb -Wall -Wextra -std=c++14 -Og -g -Dlocal -fsanitize=address,undefined
g++ bomb.cpp -o bomb -std=c++14 -O2
diff -s -w bomb.out bomb.ans
*/