#include <bits/stdc++.h>
#define pb push_back
#define fi first
#define se second
#define REP(i,a,b) for(auto i=(a);i<=(b);i++)
#define DEP(i,a,b) for(auto i=(a);i>=(b);i--)
#define MIN(a,b) ((a)=min((a),(b)))
#define MAX(a,b) ((a)=max((a),(b)))
#define ADD(a,b) ((a)=((a)+(b))%mod)
#define MUL(a,b) ((a)=(1ll*(a)*(b))%mod)
#define ALL(a)   (a).begin(),(a).end()
#define SZ(a)    ((int)(a).size())
#define int long long
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

namespace Yyydrasil {

    const int mod = 1e9 + 7;
    const int mxN = 5000 + 5;
    int c, n, P, a[mxN], b[mxN], Pow[mxN], ans;

    int qpow(int a, int b) {
        int res = 1;
        REP(i, 1, b) MUL(res, a);
        return res;
    }
    
    void dfs(int step) {
        if (step == n + 1) {
            REP(p, 0, (1 << n) - 1) {
                int l = 1, r = 0, sum = 0;
                REP(i, 1, n) {
                    if (((p >> (i - 1)) & 1) == 0) if (b[i] != a[i]) { goto end; }
                    if ((p >> (i - 1)) & 1) {
                        r = i;
                    }
                    if (((p >> (i - 1)) & 1) == 0 || i == n) {
                        if (l <= r) {
                            REP(p1, l, r) {
                                if (l > b[p1]) { goto end; }
                                if (b[p1] > r) { goto end; }
                                REP(p2, p1, r) {
                                    if (b[p1] > b[p2] && b[p2] <= p1 && p2 <= b[p1]) { goto end; }
                                }
                            }
                        }
                        l = i + 1, r = i;
                    }
                }
                REP(i, 1, n) sum += b[i];
                ADD(ans, qpow(P, sum));
                break;
                end:;
            }
        } else {
            REP(s, min(a[step], 1ll), n) {
                b[step] = s;
                dfs(step + 1);
            }
        }
    }

    void main() {
        cin >> n >> P;
        REP(i, 1, n) cin >> a[i];
        if (c == 1 || c == 2) {
            dfs(1);
            cout << ans << '\n';
            ans = 0;
        }
    }
}

signed main() {
    freopen("bird.in", "r", stdin) ? void() : void();
    freopen("bird.out", "w", stdout) ? void() : void();
    cin.tie(0)->sync_with_stdio(false);
    int _T = 1;
    cin >> Yyydrasil::c >> _T;
    while (_T--) Yyydrasil::main();
    return 0;
}

/*
鹿乃是对的。
Luogu: 641953
*/
