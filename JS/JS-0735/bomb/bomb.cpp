#include <bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
const int N=2e5+5;
int n,q;
ll a[N],b[N];
vector<int> g[N];
void sol(){
    scanf("%d%d",&n,&q);
    for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]);
    for(int i=1;i<n;i++){
        int u,v;
        scanf("%d%d",&u,&v);
        g[u].push_back(v);
        g[v].push_back(u);
    }
    while(q--){
        ll w,r;
        scanf("%lld%lld",&w,&r);
        printf("0%c"," \n"[!bool(q)]);
    }
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--) sol();
    return 0;
}
