#include<bits/stdc++.h>
#define in inline 
#define int long long 

using namespace std;
const int M = 5e5 + 5;
int c, T, n, Q, a[M], x[M], sum[M];

in void solve() {
    cin >> n >> Q;
    for(int i = 1; i <= n; i++) cin >> a[i];
    for(int i = 1; i <= n; i++) cin >> x[i];
    while(Q--) {
        bool flag = 1; // 1 向右， 0 向左
        int b, y, r; 
        cin >> b >> y >> r;
        if(y > x[n]) { cout << b << " "; continue; }
        int pos = upper_bound(x + 1, x + n + 1, y) - x; // 找到初始坐标
        int tim = x[pos] - y, R = pos, L = pos - 1; // 最后一次向右，向左到的位置
        while(tim <= r) {
            if(a[R] > b && a[L] > b) break;
            if(flag) {
                if(tim > r) break;
                if(b >= a[R]) b += a[R];
                else { flag = 0; tim += x[R] - x[L]; continue; }
                R++;
                if(R >= n + 1) break;
                tim += x[R] - x[R - 1];
                if(tim > r) break;
            } else {
                if(tim > r) break; 
                if(b >= a[L]) b += a[L];
                else { flag = 1; tim += x[R] - x[L]; continue; };
                L--;
                if(L <= 0) break; // 通关
                tim += x[L + 1] - x[L];
                if(tim > r) break;
            } 
        }
        cout << b << " "; 
    }
    cout << '\n';
    for(int i = 1; i <= n; i++) a[i] = x[i] = 0;
} 

signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cin >> c >> T;
    while(T--) solve();
    return 0;
}