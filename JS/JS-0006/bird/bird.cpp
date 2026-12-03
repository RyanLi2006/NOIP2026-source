#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int MOD = 1e9 + 7;

int znorm(int x){ return x - (x >= MOD? MOD: 0) + (x < 0? MOD: 0);}
struct Z{
    friend Z zpow(Z a, ll b){
        Z res = 1;
        while (b){
            if (b & 1) res *= a;
            a *= a, b >>= 1;
        }
        return res;
    }
    int x;
    Z (ll _x = 0){ x = znorm(_x % MOD);}
    Z& operator += (Z v){ x = znorm(x + v.x); return *this;}
    Z& operator -= (Z v){ x = znorm(x - v.x); return *this;}
    friend Z operator - (Z u){ u.x = znorm(-u.x); return u;}
    friend Z operator + (Z u, const Z &v){ u += v; return u; }
    friend Z operator - (Z u, const Z &v){ u -= v; return u; }
    friend Z operator * (const Z &u, const Z &v){ return Z((ll)u.x * v.x);}
    friend Z& operator *= (Z &u, const Z &v){ u = u * v; return u;}
    Z inv() const { return zpow(*this, MOD - 2);}
    friend Z operator / (const Z &u, const Z &v){ return u * v.inv();}
    friend Z& operator /= (Z &u, const Z &v){ u = u / v; return u;}
    friend istream& operator >> (istream &u, Z &v){ ll x; u >> x; v = znorm(x % MOD); return u;}
    friend ostream& operator << (ostream &u, const Z &v){ u << v.x; return u;}
};

// void mem(){
//     ifstream I("/proc/self/status");
//     string s;
//     while (getline(I, s)) if (s.find("VmPeak") == 0) cerr << s << "\n";
// }

int n, a[5005];
Z p;

set <vector <int>> vis;
void dfs(vector <int> v){
    if (vis.find(v) != vis.end()) return ;
    vis.insert(v);
    for (int x = 0; x < n; x++){
        for (int l = 0; l <= x; l++){
            for (int r = x + 1; r <= n; r++){
                vector <int> y = v;
                for (int j = l; j < r; j++){
                    y[j] = x + 1;
                }
                dfs(y);
            }
        }
    }
}

void solve(){
    cin >> n >> p;
    for (int i = 0; i < n; i++) cin >> a[i];

    if (n <= 6){
        Z ans = 0;
        vis.clear();
        dfs(vector <int> (a, a + n));
        for (auto v: vis){
            int s = 0;
            for (auto x: v) s += x;
            Z co = 1;
            while (s--) co *= p;
            ans += co;
        }
        cout << ans << endl;
    } else {
        cout << 0 << "\n";
    }
}

int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    // freopen("bird.err", "w", stderr);

    int c, t; cin >> c >> t;
    while (t--) solve();

    // mem();

    return 0;
}

// chennie bless me

// -fsanitize=undefined,address