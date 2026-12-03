#include <iostream>
#include <unordered_map>
#include <cstring>
using namespace std;
#define int long long
const int mod = 1e9 + 7;
const unsigned long long P = 23332;
int sa[20], n, p, ans = 0;
int v[20];
unsigned long long hp[20];
unordered_map<int, bool> vis;
struct Node {
    int b[20];
};
int qpow(int a, int b) {
    int c = 1;
    while(b > 0) {
        if(b & 1) c = c * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return c;
}
void dfs(int i, Node a) {
    if(i > n) return;
    for(int j = 0; j <= n - i; ++j) {
        int r = i + j;
        if(a.b[r] != i) {
            Node t;
            for(int q = 1; q <= i - 1; ++q)
                t.b[q] = a.b[q];
            for(int q = i; q <= r; ++q)
                t.b[q] = i;
            for(int q = r + 1; q <= n; ++q)
                t.b[q] = a.b[q];
            int sum = 0;
            unsigned long long Hash = 0;
            for(int q = 1; q <= n; ++q) {
                sum += t.b[q];
                Hash += t.b[q] * hp[q];
            }
            if(!vis.count(Hash)) {
                ans = (ans + qpow(p, sum)) % mod;
                /*
                for(int q = 1; q <= n; ++q) {
                    cout << t.b[q] <<  ' ';
                }
                cout << endl;
                */
            }
            //cout << Hash << ' ' << vis[Hash] << endl;
            vis[Hash] = 1;
            for(int i = 1; i <= n; ++i) {
                if(v[i]) continue;
                v[i] = 1;
                dfs(i, t);
                v[i] = 0;
            }
        }
        for(int k = 1; k <= i - 1; ++k) {
            int l = i - k;
            if(a.b[l] != i) {
                Node t;
                for(int q = 1; q <= l - 1; ++q)
                    t.b[q] = a.b[q];
                for(int q = l; q <= r; ++q)
                    t.b[q] = i;
                for(int q = r + 1; q <= n; ++q)
                    t.b[q] = a.b[q];
                int sum = 0;
                unsigned long long Hash = 0;
                for(int q = 1; q <= n; ++q) {
                    sum += t.b[q];
                    Hash += t.b[q] * hp[q];
                }
                if(!vis.count(Hash)) {
                    ans = (ans + qpow(p, sum)) % mod;
                    /*
                    for(int q = 1; q <= n; ++q) {
                        cout << t.b[q] <<  ' ';
                    }
                    cout << endl;
                    */
                }
                //cout << Hash << ' ' << vis[Hash] << endl;
                vis[Hash] = 1;
                for(int i = 1; i <= n; ++i) {
                    if(v[i]) continue;
                    v[i] = 1;
                    dfs(i, t);
                    v[i] = 0;
                }
            }
        }
    }
    for(int i = 1; i <= n; ++i) {
        if(v[i]) continue;
        v[i] = 1;
        dfs(i, a);
        v[i] = 0;
    }
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    hp[0] = 1;
    for(int i = 1; i <= 16; ++i)
        hp[i] = hp[i - 1] * P;
    int c, T;
    cin >> c >> T;
    while(T--) {
        vis.clear();
        memset(v, 0, sizeof v);
        cin >> n >> p;
        Node a;
        ans = 0;
        int Hash = 0;
        for(int i = 1; i <= n; ++i)
            cin >> a.b[i], sa[i] = sa[i - 1] + a.b[i], Hash += a.b[i] * hp[i];
        ans = (ans + qpow(p, sa[n])) % mod;
        vis[Hash] = 1;
        for(int i = 1; i <= n; ++i) {
            memset(v, 0, sizeof v);
            v[i] = 1;
            dfs(i, a);
            v[i] = 0;
        }
        cout << ans << '\n';
    }
    return 0;
}
