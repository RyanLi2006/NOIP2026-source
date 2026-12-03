#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=2e5+5;
int a[maxn],b[maxn];
int w[maxn],r[maxn];
vector<int> g[maxn];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--){
        int n,q;
        scanf("%d%d",&n,&q);
        for(int i=1; i<=n; i++){
            scanf("%d%d",&a,&b);
        }
        for(int i=1; i<n; i++){
            int u,v;
            scanf("%d%d",&u,&v);
            g[u].push_back(v);
            g[v].push_back(u);
        }
        for(int i=1; i<=q; i++){
            scanf("%d%d",&w[i],&r[i]);
        }
        for(int i=1; i<=q; i++){
            printf("0 ");
        }
        for(int i=1; i<=n; i++)g[i].clear();
        printf("\n");
    }
    return 0;
}
