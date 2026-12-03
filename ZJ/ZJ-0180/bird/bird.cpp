#include <bits/stdc++.h>
#define x first
#define y second
using namespace std;
typedef long long LL;
typedef unsigned long long ULL;
typedef pair <int,int> PII;
template <typename T1,typename T2> void tomax (T1 &x,T2 y) {
    if (y > x) x = y;
}
template <typename T1,typename T2> void tomin (T1 &x,T2 y) {
    if (y < x) x = y;
}
#define endl '\n'
LL power (LL a,LL b,LL p) {
    LL ans = 1;
    while (b) {
        if (b & 1) ans = ans * a % p;
        a = a * a % p;
        b >>= 1;
    }
    return ans;
}
int tid;
const int N = 5010,MOD = 1e9 + 7;
int n,P;
int a[N];
namespace sub1 {
const int M = 1000010;
bool vis[M];
int b[N];
int encode () {
    int ans = 0;
    for (int i = 1;i <= n;i++) ans = ans * (n + 1) + b[i];
    return ans;
}
void decode (int x) {
    for (int i = n;i >= 1;i--) b[i] = x % (n + 1),x /= n + 1;
}
void main () {
    queue <int> q;
    for (int i = 1;i <= n;i++) b[i] = a[i];
    memset (vis,0,sizeof (vis));
    int _ = encode ();
    vis[_] = 1;
    q.push (encode ());
    while (q.size ()) {
        int u = q.front ();
        q.pop ();
        decode (u);
        for (int c = 1;c <= n;c++) {
            for (int i = 1;i <= c;i++) {
                decode (u);
                for (int k = i;k <= c - 1;k++) b[k] = c;
                for (int j = c;j <= n;j++) {
                    b[j] = c;
                    _ = encode ();
                    if (!vis[_]) {
                        vis[_] = 1;
                        q.push (_);
                    }
                }
            }
        }
    }
    // return ;
    LL ans = 0;
    for (int i = 0;i < M;i++) {
        if (!vis[i]) continue;
        decode (i);
        bool fl = 1;
        for (int i = 1;i <= n;i++) {
            if (!b[i]) {
                fl = 0;
            }
        }
        if (!fl) continue;
        for (int i = 1;i <= n;i++) cout << b[i] << ' ';
        cout << endl;
        int sum = 0;
        for (int i = 1;i <= n;i++) sum += b[i];
        (ans += power (P,sum,MOD)) %= MOD;
    }
    cout << ans << endl;
}
}
LL f[N];
void mian () {
    cin >> n;// >> P;
    P = 1;
    // for (int i = 1;i <= n;i++) cin >> a[i];
    for (int i = 1;i <= n;i++) a[i] = i;
    sub1 :: main ();
}
int main () {
    freopen ("bird.in","r",stdin);
    freopen ("bird.out","w",stdout);
    ios :: sync_with_stdio (0),cin.tie (0),cout.tie (0);
    int T = 1;
    cin >> tid >> T;
    while (T--) mian ();
    return 0;
}