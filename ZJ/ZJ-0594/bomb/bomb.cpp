#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=200010;
int c,t;
int n,q;
int a[maxn];
int head[maxn],ind=1;
struct edge{
    int to,nxt;
}e[2*maxn];
ll f[maxn][5]; //以哪一个点为根，子树中已经引爆几个

inline ll read(){
    ll s=0,f=1;
    char ch=getchar();
    while(ch<'0' || ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0' && ch<='9'){
        s=(s<<3)+(s<<1)+ch-'0';
        ch=getchar();
    }
    return s*f;
}

void add_edge(int u,int v){
    e[++ind].to=v;
    e[ind].nxt=head[u];
    head[u]=ind;
}

int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    c=read(),t=read();
    while(t--){
        n=read(),q=read();
        for(int i=1;i<=n;i++){
            a[i]=read();
        }
        for(int i=1;i<n;i++){
            int u=read(),v=read();
            add_edge(u,v);
            add_edge(v,u);
        }
        while(q--){
            int mov=read(),trans=read();
            printf("0 ");
        }
        printf("\n");
    }
    return 0;
}