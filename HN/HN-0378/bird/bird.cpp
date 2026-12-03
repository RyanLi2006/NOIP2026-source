#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 20;
const ll mod = 1e9+7;

int c, T, n, a[N];
ll p, ans;

ll ksm(ll x, ll y){
    ll ans = 1;
    while(y){
        if(y&1) ans = ans*x % mod;
        x = x*x % mod;
        y >>= 1;
    }
    return ans;
}

int t[N];
void check(){
    int sum = 0;
    for(int i = 1; i <= n; i++){
        if(t[i] == -1) sum += a[i];
        else sum += t[i];
    }
    ans = (ans + ksm(p, sum)) % mod;
}

void dfs(int x){
    if(x > n){
        check();
        return;
    }
    bool vis[N];
    for(int i = 0; i <= n; i++) vis[i] = 0;
    for(int i = max(x, t[x-1]); i <= n; i++){
        t[x] = i, vis[i] = 1;
        dfs(x+1);
    }
    t[x] = n+1;
    int mn = n+1;
    for(int i = x-1; i >= 1; i--){
        if(t[i] == -1 || t[i] >= x) break;
        if(mn < i) continue;
        mn = min(mn, t[i]);
        t[x] = i, vis[i] = 1;
        dfs(x+1);
    }
    if(!vis[a[x]] && (t[x-1] < x || t[x-1] == a[x-1])){
        t[x] = -1;
        dfs(x+1);
    }
}

int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);

    cin >> c >> T;
    while(T--){
        ans = 0;
        cin >> n >> p;
        for(int i = 1; i <= n; i++){
            cin >> a[i];
        }
        dfs(1);
        cout << ans << "\n";
    }

    return 0;
}