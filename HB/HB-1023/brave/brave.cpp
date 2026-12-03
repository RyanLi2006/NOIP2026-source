/*
[+02:31]试试模拟
[+03:11]模拟写完了，看看效果，一些地方也可以优化，感觉过不了（
[+03:14]RE：段错误，是数组越界吗
[+03:20]超时了
[+03:28]？超时这个点怎么这么奇怪
[+03:40]发现是二分查找出了问题，时间不多了，赶紧debug之后写下3，4题暴力
[+03:42]不是怎么又是你（指二分）（气急败坏ing）
[+03:54]终于好了
[+04:13]我回来了，因为第3，4题太难，暴力都不会写，所以回来检查一下T2
[+04:18]大概在第6个样例处TLE，30~40pts
*/
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 500005;
int c, t, n, q, m, ln, rn;
ll a[N], x[N], b, y, r;
bool dr, fail;  // true正 false负
int find_place() {
    if (y < x[1]) return 0;
    if (y > x[n]) return n;
    int lpt=1, rpt=n;
    while (rpt>lpt+1) {
        int mid = (lpt+rpt)/2;
        if (y > x[mid]) lpt = mid;
        else rpt = mid;
    }
    return lpt;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    while (t--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1; i <= n; i++) cin >> x[i];
        while (q--) {
            cin >> b >> y >> r;
            m = find_place();
            dr = true; fail = false;
            ln = m; rn = m+1;
            while (!((dr&&rn>n) || ((!dr)&&ln<1))) {
                // printf("dr=%d, ln=%d, rn=%d, b=%lld, y=%lld, r=%lld\n", dr, ln, rn, b, y, r);
                if (dr) {
                    r -= x[rn]-y;
                    y = x[rn];
                    if (r < 0) break;
                    if (b >= a[rn]){
                        b += a[rn++];
                        fail = false;
                    } else {
                        if (fail) break;
                        dr = !dr;
                        fail = true;
                    }
                } else {
                    r -= y-x[ln];
                    y = x[ln];
                    if (r < 0) break;
                    if (b >= a[ln]) {
                        b += a[ln--];
                        fail = false;
                    } else {
                        if (fail) break;
                        dr = !dr;
                        fail = true;
                    }
                }
            }
            cout << b;
            if (q) cout << ' ';
        }
        cout << '\n';
    }
    return 0;
}