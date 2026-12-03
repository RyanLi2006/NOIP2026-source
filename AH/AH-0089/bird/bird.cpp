#include <bits/stdc++.h>
using namespace std;

const int N = 20;
typedef unsigned long long ull;
int c, t;
ull n, p;
int a[N];


const ull mod = 1000000007;

ull pow(int a, int b){
    ull ret = 1;
    for (int i = 0; i < b; i++){
        ret *= a;
        ret %= mod;
    }
    return ret;
}

void input(){
    cin >> n >> p;
    for (int i = 1; i <= n; i++) cin >> a[i];
}

struct op{
    int l, x, r;
};

op o[10] = {{1, 1, 1}, {1, 1, 2}, {1, 1, 3}, 
           {1, 2, 2}, {1, 2, 3}, {2, 2, 2}, 
           {2, 2, 3}, {1, 3, 3}, {2, 3, 3}, 
           {3, 3, 3}};
bool vis[10];
ull ans;
bool vis2[1005];

void dfs(){
    int copy2[N];
    int code = a[1]*100 + a[2]*10 + a[3];
    if (vis2[code]) return;
    vis2[code] = true;
    ans += pow(p, a[1] + a[2] + a[3]);
    ans %= mod;
    for (int i = 1; i <= 3; i++) copy2[i] = a[i];
    for (int i = 0; i < 10; i++) if (!vis[i]){
        for (int j = o[i].l; j <= o[i].r; j++)
            a[j] = o[i].x;
        vis[i] = true;
        dfs();
        vis[i] = false;
        for (int i = 1; i <= 3; i++) a[i] = copy2[i];
    }

}


int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> t;
    while (t--){
        input();
        if (n == 1){
            if (a[1] == 1)
                cout << p << '\n';
            else cout << (p + pow(p, a[1])) << '\n';
            continue;
        }
        else if (n == 2){
            ull ans = 0;
            ans += pow(p, a[2] + a[1]);
            if (a[1] != 1)
                ans += pow(p, a[2] + 1);
            if (a[2] != 1) ans += p*p%mod;
            
            if (a[2] != 2) ans += pow(p, a[1]+2);
            if (a[1] != 2) ans += pow(p, 4);
            cout << ans % mod << '\n';
        }
        else if (n == 3){
            memset(vis, 0, sizeof vis);
            memset(vis2, 0, sizeof vis2);
            dfs();
            cout << ans % mod << '\n';
        }
        else cout << "0\n";
    }
    return 0;
}