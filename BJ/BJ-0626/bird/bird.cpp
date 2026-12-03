#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define int long long
const int N = 5005;
const int mod = 1e9 + 7;
int a[N], n, p, ans;
bool vis[N];
set<int> st;
int qpow(int a, int k){
    int res = 1;
    while (k){
        if (k & 1) res = res * a % mod;
        a = a * a % mod;
        k >>= 1;
    }
    return res;
}
void dfs(int u){
    int sum = 0, h = 0;
    for (int i = 1;i <= n;i++){
        sum += a[i];
        h = h * 131 % mod + a[i] + 1;
        //cout << a[i] << " ";
        h %= mod;
    }
    if (!st.count(h)){
        st.insert(h);
        ans = (ans + qpow(p, sum)) % mod;
    }
    if (u > n) return ;
    for (int i = 1;i <= n;i++){
        if (vis[i]) continue;
        vis[i] = 1;
        int tmp[10];
        for (int j = 1;j <= n;j++){
            tmp[j] = a[j];
        }
        for (int l = 1;l <= i;l++){
            for (int r = i;r <= n;r++){
                for (int t = l;t <= r;t++){
                    a[t] = i;
                }
                dfs(u + 1);
                for (int j = 1;j <= n;j++){
                    a[j] = tmp[j];
                }
            }
        }
        vis[i] = 0;
    }
}
void solve(){
    cin >> n >> p;
    for (int i = 1;i <= n;i++){
        cin >> a[i];
        vis[i]=0;
    }
    st.clear();
    ans = 0;
    dfs(1);
    cout << ans << "\n";
}
signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--){
        solve();
	}
	return 0;
}
