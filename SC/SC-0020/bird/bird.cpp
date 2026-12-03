#include <bits/stdc++.h>
using namespace std;
#define int ll
#define ll long long
#define el putchar('\n')
#define usd unsigned
#define AC return
#define AK return 0
#define Mod(x) (((x) % mod + mod) % mod)
#define il inline
#define void inline void
#define YS cout << "YES"
#define NO cout << "NO"
#define Ys cout << "Yes"
#define No cout << "No"
#define ys cout << "yes"
#define no cout << "no"
#define debug(x) cerr << #x << ' ' << x << '\n'
il char gc() { char c; while((c = getchar()) <= ' ') ; return c; }
il int rd() {
    int x, f = 1; char c;
    while(!isdigit(c = getchar())) if(c == '-') f = -f;
    x = c ^ 48;
    while(isdigit(c = getchar())) x = (x << 3) + (x << 1) + (c ^ 48);
    return x * f;
}
void ACehomoxue();
int type;
signed main() {
    srand(time(0));
     freopen("bird.in", "r", stdin);
     freopen("bird.out", "w", stdout);
    int t = 1;
    type = rd(), t = rd();
    while(t--) ACehomoxue();
    AK;
}
const int mod = 1e9 + 7, maxn = 5000 + 18;

int n, p, a[maxn], c = 0, ans = 0;
map <vector <int>, bool> vis;
vector <int> vec;
il int ksm(int a, int k = mod - 2) { int res = 1; for(; k; k >>= 1, a = a * a % mod) if(k & 1) res = res * a % mod; return res; }
void dfs(vector <int> a) {
    if(vis.count(a)) AC;
    int s = 0;
    for(int x : a) s += x;
    ans = (ans + ksm(p, s));
    vis[a] = true;
    vector <int> to;
    for(int l = 0; l < n; l++) {
        for(int r = l; r < n; r++) {
            for(int x = l; x <= r; x++) {
                to = a;
                for(int k = l; k <= r; k++) to[k] = x + 1;
                dfs(to);
            }
        }
    }
}

void ACehomoxue() {
    n = rd(), p = rd(), ans = 0, vis.clear(), vec.clear();
    for(int i = 1; i <= n; i++) a[i] = rd(), c += !a[i], vec.push_back(a[i]);
    dfs(vec);
    cout << ans;
    el;
}
/*




*/