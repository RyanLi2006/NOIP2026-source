#include <bits/stdc++.h>
using namespace std;
#define ll long long 
const int N=1000005,mod=1e9+7;
namespace Fastio{
    inline int read(){
        int d=0,f=0;char ch=getchar();
        while (!isdigit(ch)) f|=(ch=='-'),ch=getchar();
        while (isdigit(ch)) d=d*10+ch-'0',ch=getchar();
        return f?-d:d;
    }
    inline void add(int &x,int y){x+=y;(x>=mod)&&(x-=mod);}
};using namespace Fastio;

int n,p,mi[N],ans,tp;

struct Node{
    int a[8];
    Node() {memset(a,0,sizeof a);}
    bool operator< (const Node &h)const {
        for (int i=1;i<n;i++) 
            if (a[i]^h.a[i]) return a[i]<h.a[i];
        return a[n]<h.a[n];
    }
    inline int val(){
        int res=1;
        for (int i=1;i<=n;i++) res=1ull*res*mi[a[i]]%mod;
        return res;
    }
}stk[N];

map <Node,bool> mp;

inline void solve(){
    n=read(),p=read(),mi[0]=1,ans=0;
    Node st;mp.clear();
    bool flag1=0,flag2=0;
    for (int i=1;i<=n;i++) st.a[i]=read(),flag1|=st.a[i]!=0,flag2|=st.a[i]!=i,mi[i]=1ull*mi[i-1]*p%mod;
    // dfs(st);
    tp=0,stk[++tp]=st,mp[st]=1,add(ans,st.val());
    while (tp){
        Node u=stk[tp--];
        for (int x=1;x<=n;x++){
            for (int l=1;l<=x;l++){
                Node v=u;
                for (int r=l;r<=x;r++) v.a[r]=x;
                for (int r=x;r<=n;r++){
                    v.a[r]=x;
                    if (mp.find(v)==mp.end()) stk[++tp]=v,add(ans,v.val()),mp[v]=1;
                }
            }
        }
    }
    printf("%d\n",ans);
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c=read(),T=read();
    while (T--) solve();
    return 0;
}

/*
0 5
1 1
1
2 1
1 2
3 1
1 2 3
4 1
1 2 3 4
5 1
1 2 3 4 5

0 1
7 1
0 0 0 0 0 0 0 


*/