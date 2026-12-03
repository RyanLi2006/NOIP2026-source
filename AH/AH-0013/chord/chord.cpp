#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int x,y;

ll solve(int d) {
    if(!(x%d)) return 1ll*x*y/d;
    int o=d-x%d; return 1ll*(x+o)*(y+o)/d;
}

void wk() {
    scanf("%d%d",&x,&y);
    if(x==y) { printf("%d\n",x); return ; }
    if(x<y) swap(x,y);
    int d=x-y; ll ans=1ll<<60;
    for(int i=1;i*i<=d;++i) {
        if(d%i) continue;
        ans=min({ans,solve(i),solve(d/i)});
    }
    printf("%lld\n",ans);
}

signed main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    
    int c,t; scanf("%d%d",&c,&t);
    for(;t--;) wk();

    return 0; 
}