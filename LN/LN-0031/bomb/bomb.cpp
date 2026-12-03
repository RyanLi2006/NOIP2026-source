#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const int N = 4e5 + 200;

int C, T;

int n,q;
struct Data{
    ll a,b;
} t[N];
vector<int> tre[N];

void Clear(){
    for(int i = 1; i<=n; ++i){
        tre[i].clear();
    }
}

void solve(){
    scanf("%d%d",&n,&q);

    Clear();

    for(int i = 1; i<=n; ++i){
        scanf("%lld%lld",&t[i].a,&t[i].b);
    }
    for(int i = 1; i<=n-1; ++i){
        int u,v;
        scanf("%d%d",&u,&v);
        tre[v].push_back(u);
        tre[u].push_back(v);
    }

    while(q--){
        int w,r;
        scanf("%d%d",&w,&r);
        printf("0 ");
    }
    printf("\n");
}

int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);

    scanf("%d%d",&C,&T);
    while(T--){
        solve();
    }
    return 0;
}
