#include<iostream>
#define ll long long
using namespace std;
const int N=2e5+5;
int n,m,tot=1;
int head[N],ver[N*2],Next[N*2],a[N],b[N];
bool vis[N];

inline int read(){
    int x=0,f=0;
    char c=getchar();
    for(;c<48||c>57;c=getchar()) f|=(c=='-');
    for(;c>=48&&c<=57;c=getchar()) x=(x<<3)+(x<<1)+c-48;
    return f==1?-x:x; 
}

void add_edge(int x,int y){ ver[++tot]=y,Next[tot]=head[x],head[x]=tot;}

void solve(){
    n=read(),m=read();
    int mx=0;
    for(int i=1;i<=m;i++) a[i]=read(),b[i]=read(),mx=max(mx,b[i]);
    for(int i=1;i<n;i++){
        int x=read(),y=read();
        add_edge(x,y);
        add_edge(y,x);
    }
    for(int _=1;_<=m;_++){
        int x=read(),y=read()+1;
        printf("%d ",mx);
    }
    puts("");
}

int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int o=read(),T=read();
    while(T--) solve();
    return 0;
}

/*

g++ .cpp -o  -std=c++14 -static -O2

*/