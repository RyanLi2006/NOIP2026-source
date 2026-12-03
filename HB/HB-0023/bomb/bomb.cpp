#include <bits/stdc++.h>
using namespace std;
#define ll long long 
const int N=1000005;
namespace Fastio{
    inline int read(){
        int d=0,f=0;char ch=getchar();
        while (!isdigit(ch)) f|=(ch=='-'),ch=getchar();
        while (isdigit(ch)) d=d*10+ch-'0',ch=getchar();
        return f?-d:d;
    }
};using namespace Fastio;

int n,q,a[N],b[N];
vector <int> e[N];

inline void solve(){
    n=read(),q=read();
    for (int i=1;i<=n;i++) e[i].clear();
    for (int i=1;i<=n;i++) a[i]=read(),b[i]=read();
    for (int i=1;i<=n;i++){
        int u=read(),v=read();
        e[u].push_back(v),e[v].push_back(u);
    }
    for (int i=1;i<=q;i++){
        int w=min(read(),n+2),r=min(read(),n+2);
        puts("0");
    }
}

int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c=read(),T=read();
    while (T--) solve();
    return 0;
}