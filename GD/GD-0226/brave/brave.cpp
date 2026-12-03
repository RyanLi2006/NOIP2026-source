#include <bits/stdc++.h>
using namespace std;
typedef unsigned int u32;
typedef long long ll;
typedef unsigned long long ull;
template<typename T>
using vec = vector<T>;

int c,T;
namespace imc {
    constexpr int N = (int)5e5 + 10, lgN = 19;
    int a[N], x[N];
    int n, q;
    ll suma[N];
    ll nda_suc[lgN][N], nda_pre[lgN][N];
    void main() {
        // cerr << "START\n";
        cin >> n >> q;
        for (int i = 1; i <= n; ++i) cin >> a[i];
        for (int i = 1; i <= n; ++i) cin >> x[i];
        for (int i = 1; i <= n; ++i) {
            suma[i] = suma[i-1] + a[i];
            nda_suc[0][i] = nda_pre[0][i] = a[i];
            // cerr << suma[i] << " \n"[i == n];
        }
        for (int i = 1; i < lgN; ++i) {
            for (int j = 1; j + (1 << i) - 1 <= n; ++j)
                nda_suc[i][j] = max(nda_suc[i-1][j], nda_suc[i-1][j+(1<<(i-1))] - (suma[j+(1<<(i-1))-1] - suma[j-1]));
            for (int j = n; j - (1 << i) + 1 >= 1; --j)
                nda_pre[i][j] = max(nda_pre[i-1][j], nda_pre[i-1][j-(1<<(i-1))] - (suma[j] - suma[j-(1<<(i-1))]));
        }
        while (q--) {
            ll b,r; int y; cin >> b >> y >> r;
            static const int RIGHT = 1, LEFT = 0;
            int face = RIGHT;
            int uR = lower_bound(x+1,x+1+n, y) - x, uL = uR-1;
            // cerr << uR << '\n';
            int oldRR = 0, oldRL = 0, oldLR = 0, oldLL = 0;
            while (true) {
                // cerr << q << "NOW " << uL << ' ' << uR << '\n';
                if (face == RIGHT) {
                    for (int i = lgN-1; i >= 0; --i)
                    if (uR + (1 << i) <= n+1 && b >= nda_suc[i][uR] && r >= x[uR+(1 << i)-1] - y) {
                        b += suma[uR+(1<<i)-1] - suma[uR-1];
                        r -= x[uR+(1 << i)-1] - y;
                        y = x[uR+(1<<i)-1];
                        uR += (1 << i);
                        // cerr << q << " MOVE R 2^" << i << '\n';
                    }
                    if (uR == n + 1) break;
                    if (b >= nda_suc[0][uR]) break;
                    else {r -= x[uR] - y, y = x[uR];}
                    if (oldRR == uR && oldRL == uL) break;
                    oldRR = uR, oldRL = uL;
                    face = LEFT;
                } else {
                    for (int i = lgN-1; i >= 0; --i)
                        if (uL - (1 << i) >= 0 && b >= nda_pre[i][uL] && r >= y - x[uL-(1 << i)+1]) {
                            b += suma[uL] - suma[uL-(1<<i)];
                            r -= y - x[uL-(1 << i)+1];
                            y = x[uL-(1<<i)+1];
                            uL -= (1 << i);
                            // cerr << q << " MOVE L 2^" << i << " b is " << b << '\n';
                        }
                    if (uL == 0) break;
                    if (b >= nda_pre[0][uL]) break;
                    else {r -= y - x[uL], y = x[uL];}
                    if (oldLR == uR && oldLL == uL) break;
                    oldLR = uR, oldLL = uL;
                    face = RIGHT;
                }
            }
            cout << b << " \n"[q == 0];
        }
    }
}

int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> c >> T;
    while (T--) {
        imc::main();
    }
}