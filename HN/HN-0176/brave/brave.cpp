#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, Q, c, t;
int lg[500005];
int a[500005], b[500005], q[500005];
int st1[500005][30], st2[500005][30];
inline void unit() {
    for(int i = 1; i <= n; i ++)
        st1[i][0] = a[i] - a[i - 1];
    for(int i = n; i >= 1; i --)
        st2[i][0] = a[i + 1] - a[i - 1];
    for(int len = 2; len <= lg[n]; len ++)
        for(int i = 1; i + pow(2, len) - 1 <= n; i ++) {
            int rt = pow(2, len - 1);
            st1[i][len] = max(st1[i][len - 1], st1[i + rt][len - 1]);
            st2[i][len] = max(st2[i][len - 1], st2[i + rt][len - 1]);
        }
    return ;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    // freopen("brave.in", "r", stdin);
    // freopen("brave.out", "w", stdout);
    for(int i = 2; i <= n; i ++)
        lg[i] = lg[i >> 1] + 1;
    cin >> c >> t;
    while(t --) {
        cin >> n >> Q;
        for(int i = 1; i <= n; i ++)
            cin >> a[i], q[i] = q[i - 1] + a[i];
        for(int i = 1; i <= n; i ++)
            cin >> b[i];
        b[n + 1] = 1e16;
        a[0] = 1e16;
        unit();
        while(Q --) {
            int B, y, R;
            cin >> B >> y >> R;
            int id, lt = 0, rt = n + 1;
            while(lt + 1 < rt) {
                id = lt + rt >> 1;
                if(b[id] > y)   rt = id;
                else    lt = id;
            }//rt is the first monster should to win
            if(B < a[rt] && B < a[rt - 1]) {
                cout << B << " ";
                continue;
            }
            int l, r, toward;
            R -= b[rt] - y;
            if(B < a[rt]) {
                R -= (b[rt] - b[rt - 2]);
                if(r >= 0)  B += a[rt - 2];
                toward = -1;
                l = r = rt - 1;
            }
            else {
                if(r >= 0)  B += a[rt];
                toward = 1;
                l = r = rt;
            }
            while(R >= 1) {
                if(B < a[l - 1] && B < a[r + 1]) {
                    cout << B << " ";
                    continue;
                }
                if(toward == 1) {
                    if(a[r + 1] > B) {
                        R -= (b[r + 1] - b[r]) * 2;
                        toward = -1;
                        continue;
                    }
                    lt = r + 1, rt = n;
                    while(lt + 1 < rt) {
                        int mid = lt + rt >> 1;
                        int len = lg[rt - lt + 1];
                        int idd = rt - pow(2, len) + 1;
                        int maxi = max(st1[lt][len], st1[idd][len]);
                        if(maxi > (B - a[r + 1]) || b[mid] - b[r] > R)  rt = mid;
                        else lt = mid;
                    }
                    B += q[lt] - q[r], R -= b[lt] - b[r];
                    r = lt;
                    toward = -1;
                    continue;
                }
                else {
                    if(a[l - 1] > B) {
                        R -= (b[l] - b[l - 1]) * 2 + b[r] - b[l];
                        toward = 1;
                        continue;
                    }
                    lt = 0, rt = l;
                    while(lt + 1 < rt) {
                        int mid = lt + rt >> 1;
                        int len = lg[rt - lt + 1];
                        int idd = rt - pow(2, len) + 1;
                        int maxi = max(st2[lt][len], st2[idd][len]);
                        if(maxi > (B - a[l - 1]) || b[l] - b[mid] > R)  lt = mid;
                        else rt = mid;
                    }
                    B += q[l] - q[rt], R -= b[l] - b[rt];
                    toward = 1;
                    l = rt;
                    continue;
                }
            }
            cout << B << " ";
        }
        cout << "\n";
    }
    return 0;
}