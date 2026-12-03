#include <bits/stdc++.h>
using namespace std;
int mod = 1000000007;
long long ans;
int c, T, a[15], n, p;
int f[705];
bool flag[705];
bool vis[7000005];
       int cur = 0;
int poww(int a, int b){
  long long ans = 1, num = a;
  while(b > 0){
        if(b & 1) ans = (ans * num) % mod;
        num = (num * num) % mod;
        b >>= 1;
  }
  return ans;
}
void dfs(int step){
    int t[15];
    int num = 0;
    for(int i = 1;i <= n;i++){
        t[i] = a[i];
        num *= 10;
        num += a[i];
    }
    if(!vis[num]){
        vis[num] = 1;
        int sum = 0;
        for(int i = 1;i <= n;i++){
            sum += a[i];
        }
        ans = (ans + poww(p, sum)%mod) % mod;
    }
    if(step == cur + 1){
        return ;
    }
    for(int i = 1;i <= cur;i++){
        if(flag[i]) continue;
        int u = f[i] / 100;
        int l = (f[i] / 10) % 10;
        int r = f[i] % 10;
        for(int j = l;j <= r;j++)
            a[j] = u;
        flag[i] = 1;
        dfs(step + 1);
        flag[i] = 0;
        for(int i = l;i <= r;i++)
            a[i] = t[i];
    }
}
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> T;
    while(T--){
        ans = 0;
        memset(vis, 0, sizeof(vis));
        memset(flag, 0, sizeof(flag));
        cin >> n >> p;
        for(int i = 1;i <= n;i++)
            cin >> a[i];
        cur = 0;
        for(int i = 1;i <= n;i++){
            for(int l = i;l >= 1;l--){
                for(int r = i;r <= n;r++){
                    f[++cur] = i * 100 + l * 10 + r;
                }
            }
        }
        dfs(1);
        cout << ans << endl;
    }
    return 0;
}