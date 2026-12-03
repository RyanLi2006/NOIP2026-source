#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int C, T;

const int P = 1e9 + 7;

int n,q;
ll a[5500];

ll b[5500];

void dfs(int step){
    if(step > n){
        for(int i = 1; i<=n; ++i){
            cout << b[i] << ' ';
        } cout << '\n';
        return;
    }
    for(int i = 1; i<=n; ++i){
        b[step] = i;
        dfs(step+1);
    }
}

void solve(){
    scanf("%d%d",&n,&q);
    for(int i = 1; i<=n; ++i){
        scanf("%lld",&a[i]);
    }
    ll ans = 0;
    dfs(1);
    printf("%lld\n",ans);
}

int main(){
    // freopen("bird.in","r",stdin);
    // freopen("bird.out","w",stdout);

    freopen("bird1.in","r",stdin);
    freopen("bird1.out","w",stdout);

    scanf("%d%d",&C,&T);
    while(T--){
        solve();
    }
    return 0;
}
