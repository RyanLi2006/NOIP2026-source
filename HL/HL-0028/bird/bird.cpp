#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 7e6 + 5, mod = 1e9 + 7;
int c, t, n, p, a[20], b[20], bb[20], ans, pw[50];
bool vis[maxn];
int get(){
    int res = 0;
    for(int i = 1; i <= n; i++){
        res += pow(10, i - 1) * b[i];
    }
    return res;
}
void dfs(){
    if(vis[get()]) return;
    else {
	    vis[get()] = 1;
        int sum = 0;
        for(int i = 1; i <= n; i++) sum += b[i];
        ans = (ans + pw[sum]) % mod;
    }
    for(int i = 1; i <= n; i++) bb[i] = b[i];
    for(int i = 1; i <= n; i++){
        for(int j = i; j <= n; j++){
            for(int k = i; k <= j; k++){
            	int bc[20];
                for(int h = i; h <= j; h++){
                	bc[h] = b[h];
                    b[h] = k;
                }
                dfs();
                for(int h = i; h <= j; h++){
                	b[h] = bc[h];
                }
            }
        }
    }
}
signed main(){
	freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> n >> p;
        pw[0] = 1;
        for(int i = 1; i < 45; i++){
            pw[i] = p * pw[i - 1] % mod;
        }
        for(int i = 1; i <= n; i++){
            cin >> a[i]; b[i] = a[i];
        }
        dfs();
        cout << ans << '\n';
        ans = 0;
        memset(vis, 0, sizeof(vis));
    }
    return 0;
}
