#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 5e3+5, M = 1e9+7;
ll C, T, n, P, ans, a[N], b[N], c[N], vis[15], t[5] = {0, 1, 4, 10}, o[5][15] = {{0}, {1}, {1, 1, 2, 2}, {1, 1, 1, 2, 2, 2, 2, 3, 3, 3}}, l[5][15] = {{0}, {1}, {1, 1, 2, 1}, {1, 1, 1, 2, 1, 2, 1, 3, 2, 1}}, r[5][15] = {{0}, {1}, {1, 2, 2, 2}, {1, 2, 3, 2, 2, 3, 3, 3, 3, 3}}, mp[N];
ll p(ll k){
    if(k == 0) return 1;
    else if(k == 1) return P;
    else{
        ll tmp = p(k / 2);
        return tmp * tmp % M * (k % 2 ? P : 1) % M;
    }
}
void dfs(ll k){
    if(k > t[n]) return;
    for(int i = 0; i < t[n]; i++){
        if(vis[i]) continue;
        vis[i] = 1;
        for(int j = 1; j <= n; j++) c[j] = b[j];
        for(int j = l[n][i]; j <= r[n][i]; j++) b[j] = o[n][i];
        ll tmp = 0;
        for(int j = 1; j <= n; j++) tmp = tmp * 4 + b[j];
        if(mp[tmp]){
            vis[i] = 0;
            continue;
        }
        mp[tmp] = 1;
        ll s = 0;
        for(int j = 1; j <= n; j++) s += b[j];
        ans += p(s);
        dfs(k + 1);
        for(int j = 1; j <= n; j++) b[j] = c[j];
        vis[i] = 0;
    }
}
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    scanf("%lld%lld", &C, &T);
    while(T--){
        scanf("%lld%lld", &n, &P);
        for(int i = 1; i <= n; i++){
            scanf("%lld", &a[i]);
        }
        if(C == 1){
            ans = 0;
            for(int i = 0; i <= 2000; i++) mp[i] = 0;
            for(int i = 1; i <= n; i++) b[i] = a[i];
            dfs(1);
            printf("%lld\n", ans);
        }
    }
    return 0;
}
