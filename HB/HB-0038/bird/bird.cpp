#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int P = 1e9 + 7;

const int N = 5e3 + 10;

int fp(int x, int y){
    if(x == 0) return 0;
    int res = 1;
    for(;y;y>>=1,x=1ll*x*x){
        if(y & 1) res = 1ll*res*x%P;
    }
    return res;
}

int cid, T;
int n, p, a[N], f[N][N];

namespace K1{
    map<string, int> vis;
    int ans = 0, b[N];
    void dfs(){
        int sum = 0;
        for(int i = 1; i <= n; i ++){
            sum += a[i];
        }
        ans = (ans + 1ll * fp(p, sum)) % P;
        for(int i = 1; i <= n; i ++) b[i] = a[i];
        for(int x = 1; x <= n; x ++){
            for(int l = 1; l <= x; l ++){
                for(int r = x; r <= n; r ++){
                    for(int i = 1; i <= n; i ++) a[i] = b[i];
                    for(int i = l; i <= r; i ++) a[i] = x;
                    string s;
                    for(int i = 1; i <= n; i ++) s += char(a[i] + '0');
                    if(!vis[s]){
                        vis[s] = 1;
                        dfs();
                    }
                }
            }
        }
    }
    void work(){
        cin >> n >> p;
        for(int i = 1; i <= n; i ++){
            cin >> a[i];
        }
        vis.clear();
        string st;
        for(int i = 1; i <= n; i ++){
            st += char(a[i] + '0');
        }
        vis[st] = 1;
        ans = 0;
        dfs();
        cout << ans << "\n";
    }
}


void work(){
    cin >> n >> p;
    for(int i = 1; i <= n; i ++){
        cin >> a[i];
    }
    for(int i = 0; i <= n; i ++){
        for(int s = 0; s <= n * n; s ++){
            f[i][s] = 0;
        }
    }
    f[0][0] = 1;
    for(int i = 1, sum = 0; i <= n; i ++){
        sum += a[i];
        f[i][sum] = 1;
        for(int x = 1; x <= i; x ++){
            for(int j = 0; j <= x; j ++){
                //[j + 1, i] -> x
                //check is same
                for(int s = 0; s <= j * n; s ++){
                    f[i][s + (i - j) * x] = (1ll * f[i][s + (i - j) * x] + f[j][s]) % P;
                }
            }
        }
    }
    int ans = 0;
    for(int s = 0; s <= n * n; s ++){
        ans = (1ll * ans + 1ll * f[n][s] * fp(p, s) % P) % P;
    }
    cout << ans << "\n";
}

int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    cin >> cid >> T;
    while(T--){
        K1::work();
    }
    return 0;
}
