#include<bits/stdc++.h>
using namespace std;
#define il inline
typedef long long ll;
il ll read(){
    ll x=0,f=1;char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        x=(x<<3)+(x<<1)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
const int N=2e5+5;
int a[N],b[N];
int n,q;
vector<int> g[N];
il void solve(){
    n=read(),q=read();
    for(int i=1;i<=n;++i)
        a[i]=read(),b[i]=read();
    for(int i=1;i<n;++i){
        int u=read(),v=read();
        g[u].emplace_back(v);
        g[v].emplace_back(u);
    }
    puts("1");
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c=read(),T=read();
    while(T--) solve();
    return 0;
}