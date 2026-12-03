#include <bits/stdc++.h>
#define endl "\n"
#define int long long
using namespace std;
vector<int> mwp;
vector<int> mw;
int mwd[600005];
void slv(int c, int t) {
    int n, q, l1, b, y, r, pos, face = 1;
    cin >> n >> q;
    mw.clear();
    mwp.clear();
    // memset(mwd, -1, sizeof(mwd));
    for (int i = 0; i < n; i++) {
        cin >> l1;
        mw.push_back(l1);
    }
    for (int i = 0; i < n; i++) {
        cin >> l1;
        mwp.push_back(l1);
    }
    for (int i = 1; i <= q; i++) {
        face = 1;
        int stuck = -1, stuck2 = -1;
        cin >> b >> y >> r; //攻击力，坐标，攻击时长
        pos = lower_bound(mwp.begin(), mwp.end(), y) - mwp.begin();
        while (r > 0) {
            if (pos >= n || pos < 0) {
                r = 0;
                break;
            }
            r -= abs(mwp[pos] - y);
            y = mwp[pos];
            if (r < 0) break;
            if (mw[pos] <= b) {
                mwd[pos] = i + t * 600005;
                b += mw[pos];
            } else {
                face = -face;
                if (stuck2 == pos) break;
                stuck2 = stuck;
                stuck = pos;
            }
            do {
                pos += face;
                if (pos >= n || pos < 0) {
                    r = 0;
                    break;
                }
            } while (mwd[pos] == i + t * 600005);
        }
        cout << b << " ";
    }
    cout << endl;
}
signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t--) {
        slv(c, t);
    }
    return 0;
}
////freopen千万不要忘了写！////
// 10:20 我有一些眉目了
// 10:30 我眉目了
// 11:30 暴力写好了
//时间复杂度 O(t*q*n)
//估分24pts(假如CCF仁慈一点可以多拿12pts)