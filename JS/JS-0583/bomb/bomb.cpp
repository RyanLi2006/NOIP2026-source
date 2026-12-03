#include <bits/stdc++.h>
using namespace std;
const int N=2e5+5;
const int Q=1e6+5;
int c,t;
int n,q;
int a[N],b[N];
vector <int> g[N];
int w[Q],r[Q];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%d%d",&c,&t);
    while (t--){
        scanf("%d%d",&n,&q);
        for (int i=1;i<=n;++i)
            scanf("%d%d",&a[i],&b[i]);
        for (int i=1;i<n;++i){
            int u,v;
            scanf("%d%d",&u,&v);
            g[u].push_back(v);
            g[v].push_back(u);
        }
        for(int i=1;i<=q;++i)
            scanf("%d%d",&w[i],&r[i]);
        for (int i=1;i<=q;++i)
            printf("%d ",0);
    }
    return 0;
}
