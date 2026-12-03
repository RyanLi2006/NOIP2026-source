#include<bits/stdc++.h>
using namespace std;
const int N = 5e5 + 6;
// #define MYDEBUG
// int a[7] = {1, 3, 5, 2, 3, 10, 13};
//哦  好简单  但是我maybe会被卡
int a[N], x[N];
int pre[N], suf[N];//pre[i]表示到达i的时候拥有的战斗力delta
int need[N];
int need2[N];
int solve (int dist, int dist2, int r) {
    int cost = x[dist] + r;
    int cur = upper_bound(x + dist, x + dist2, cost) - &x[0] ;//最后一个可以到达的怪兽的坐标+1
    return pre[cur] - pre[dist];

}
int solve2 (int dist, int dist2, int r) {
    int cost = x[dist] - r;
    int cur = upper_bound(x + dist2, x + dist, cost) - &x[0] ;//最后一个可以到达的怪兽的坐标-1
    return suf[cur] - suf[dist];

}
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    // cout << *upper_bound(a + 1, a + 6, 5);
    int c, t;
    cin >> c >> t;
    while (t--) {
        int n, q;
        cin >> n >> q;
        for (int i = 1;i <= n; i++) {
            cin >> a[i];
            pre[i] = pre[i - 1] + a[i - 1];
            need[i] = pre[i] - a[i];
        }
        for (int i = 1; i <= n;i++) {
            cin >> x[i];
        }
        // cout << "读如完成";
        suf[n] = a[n];
        for (int i = n - 1; i >= 1; i--) {
            suf[i] = suf[i + 1] + a[i + 1];
            need2[i] = a[i] - suf[i];

        }
        for (int i = 1; i <= q; i++) {
            int b, y, r;
            cin >> b >> y >> r;
            int tmp = upper_bound(x + 1, x + n + 1, y) - &x[0] - 1;//右边第一个大于当前位置的怪兽的下标
            
            int now = b;
            bool face = 1;//面向正
            int dist = y;
            if (r - (x[tmp + 1] - y) < 0) cout << b;
            int killright = tmp + 1, killleft = tmp;//右边和左边分别的最后杀死的一个
            r -= (x[killright] - y);
            #ifdef MYDEBUG
            cout << r << endl;
            #endif
            while (r > 0) {
                if (face) {
                    // cout << pre[killright];
                    int stop = upper_bound(need + killright, need + n + 1, -pre[killright] +now) - &need[0];//右边第一个掉头的位置（没有打下）
                    if (stop == n + 1){
                        break;
                    }
                    // cout << stop;
                    if (r- (x[stop] - dist) < 0) {
                        now += solve(killright, stop, r);
                        break;
                    }
                    r -= (x[stop] - dist);
                    now += (pre[stop] - pre[killright]);
                    dist = x[stop];
                    face = 0;
                    killright = stop;
                    
                }
                else {
                
                    int stop2 = upper_bound(need2 + 1, need2 + killleft, now - suf[killleft]) - &need2[0] - 1;
                    if (stop2 == killleft + 1){
                        break;
                    }
                    if (r - (dist - x[stop2]) < 0) {
                        now += solve2(killleft, stop2, r);
                        break;
                    }
                    r -= (dist - x[stop2]);
                    now += (suf[stop2] - suf[killleft]);
                    dist = x[stop2];
                    face = 1;
                    killleft = stop2;

                }

            }
            cout << now << ' ';


        }
        cout << endl;
    }
    return 0;
}