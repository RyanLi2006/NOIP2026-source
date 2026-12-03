#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
int a[5010], l[5010], r[5010], b[5010], vis[5010], c[5010], vis1[666667], _, t, n, p;
const int mod = 1e9+7;
long long ans;
long long qpow(long long x, int y){
    if (y == 1) return x;
    if (y == 0) return 1;
    long long t = qpow(x, y/2);
    return (t*t%mod)*(y%2==1?x:1)%mod;
}
void dfs1(int x){
    if (x > n){
		for (int i = 1; i <= n; i++) c[i] = a[i];
        for (int i = 1; i <= n; i++){
			if (b[i] == 0) continue;
            for (int j = l[b[i]]; j <= r[b[i]]; j++){
                c[j] = b[i];
            }
        }
        int sum = 0, tmp = 0;
        for (int i = 1; i <= n; i++){
            sum += c[i];
            tmp = tmp*10+c[i];
        }
        if (!vis1[tmp]){
            vis1[tmp] = 1;
            ans += qpow(p, sum);
        }
        return;
    }
    for (int i = 0; i <= n; i++){
        if (i == 0 || !vis[i]){
            vis[i] = 1;
            b[x] = i;
            dfs1(x+1);
            vis[i] = 0;
        }
    }
}
void dfs(int x){
    if (x > n){
        dfs1(1);
        return;
    }
    for (int i = 1; i <= x; i++){
        l[x] = i;
        for (int j = x; j <= n; j++){
            r[x] = j;
            dfs(x+1);
        }
    }
}
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out","w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> _ >> t;
    while (t--){
        cin >> n >> p;
        ans = 0;
        int x = 0;
        for (int i = 1; i <= n; i++) x = x*10+n;
        for (int i = 1; i <= x; i++) vis1[i] = 0;
        for (int i = 1; i <= n; i++) cin >> a[i];
        dfs(1);
        cout << ans << '\n';
    }
    return 0;
}
