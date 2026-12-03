#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MAXN = 2e5+5;
ll c,t;
ll n,q;
ll alive_mw;
struct mw1 {
    ll x;
    ll att;
    bool is_alive;
};
mw1 mw[MAXN];


inline void solve() {
    cin>>n>>q;
    for (int i=1;i<=n;i++) cin>>mw[i].att;
    for (int i=1;i<=n;i++) cin>>mw[i].x;
    while (q--) {
        // b表示攻击力，y表示坐标，j表示挑战的时长
        ll b,y,j;
        cin>>b>>y>>j;
        for (int i=1;i<=n;i++) mw[i].is_alive = true;
        alive_mw = n;
        // 表示是否在前进
        bool flag = true;
        bool flag1 = false;
        for (int i=1;i<=n&&i>0;) {
            // cout << i << '\n';
            if (!alive_mw) {
                y = y + j;
                break;
            }
            if (!mw[i].is_alive) {
                if (flag) {
                    i++;
                }
                else {
                    i--;
                }
                // cout << "test1\n";
                continue;
            }
            if (flag) {
                if (mw[i].x < y) {
                    i++;
                    // cout << "test2\n";
                    continue;
                }
            }
            else {
                if (mw[i].x > y) {
                    i--;
                    // cout << "test3\n";
                    continue;
                }
            }
            if (flag) {
                if (mw[i].x>y+j) {
                    y+=j;
                    // cout << "test4\n";
                    break;
                }
            }
            else {
                if (mw[i].x<y-j) {
                    y-=j;
                    // cout << "test5\n";
                    break;
                }
            }

            if (mw[i].att<=b) {
                j-=abs(mw[i].x - y);
                y=mw[i].x;
                mw[i].is_alive = false;
                flag1 = false;
                b+=mw[i].att;
                if (j<0) {
                    break;
                }
                if (flag) i++;
                else i--;
                alive_mw--;
                // cout << "test6\n";
                // cout << "b: " << b << '\n';
                if (j==0) break;
            }
            else {
                if (flag1) {
                    break;
                }
                flag1 = true;
                j-=abs(mw[i].x - y);
                y=mw[i].x;
                flag = !flag;
                if (flag) i++;
                else i--;
                // cout << "test7 " << j << '\n';
                if (j<=0) {
                    break;
                }
            }
        }
        cout << b << ' ';
    }
    cout << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin>>c>>t;
    while (t--) {
        solve();
    }
    return 0;
}
