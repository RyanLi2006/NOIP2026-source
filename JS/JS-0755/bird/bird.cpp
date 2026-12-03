#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 1e9+7;
int n;
ll p;
int a[5005];
int f(){
    int res(0);
    for(int i = 1;i <= n;i++){
        res = res*10+a[i];
    }
    return res;
}
void ff(int num){
    for(int i = n;i >= 1;i--){
        a[i] = num%10;
        num/=10;
    }
}
bool mp[10000000];
vector<int> g;
void dfs(){
    int num = f();
    for(int i = 1;i <= n;i++){
        for(int l = 1;l <= i;l++){
            for(int r = i;r <= n;r++){
                for(int j = l;j <= r;j++){
                    a[j] = i;
                }
                int sum = f();
                if(mp[sum]){
                    ff(num);
                    continue;
                }
                mp[sum] = true;
                g.push_back(sum);
                dfs();
                ff(num);
            }
        }
    }
    return ;
}
ll pown(ll x, ll y){
    ll res = 1;
    while(y){
        if(y&1){
            res*=x;
            res%=mod;
        }
        x = x*x%mod;
        y >>= 1;
    }
    return res;
}
int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t--){
        scanf("%d%lld", &n, &p);
        for(int i = 1;i <= n;i++) scanf("%d", &a[i]);
        memset(mp, false, sizeof(mp));
        mp[f()] = true;
        g.clear();
        g.push_back(f());
        dfs();
        sort(g.begin(), g.end());
        ll ans(0);
        for(int i = 0;i < g.size();i++){
            int num = g[i];
            ff(num);
            int cnt(0);
            for(int i = 1;i <= n;i++){
                //cout << a[i] << " ";
                cnt+=a[i];
            }
            //cout << endl;
            ans += pown(p, cnt);
            ans %= mod;
        }
        printf("%lld\n", ans);
    }
    return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
