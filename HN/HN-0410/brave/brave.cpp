#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 10;
int c, T, n, q, a[N], x[N], sum[N], ned[N], cnt;
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    cin >> c >> T;
    while (T --) {
        cin >> n >> q;
        bool flag = 1;
        for (int i = 1; i <= n; i ++) {
            cin >> a[i];
            sum[i] = sum[i - 1] + a[i];
            if (a[i] > 30) flag = 0;
            ned[i] = a[i] - sum[i - 1];
            ned[i] = max(ned[i - 1], ned[i]);
        } 
        for (int i = 1; i <= n; i ++) {
            cin >> x[i];
        }
        x[0] = -1e18, x[n + 1] = 1e18, a[0] = 1e18, a[n + 1] = 1e18;
        if (flag) {
            for (int i = 1, b, y, r; i <= q; i ++) {
                cin >> b >> y >> r;
                int L = 0, R = 0, opt = 1;
                int ll = 0, rr = n + 1;
                while (ll <= rr) {
                    int mid = ll + rr >> 1;
                    if (x[mid] >= y) rr = mid - 1;
                    else ll = mid + 1;
                }
                L = ll - 1, R = ll;
                while (L >= 0 && R <= n + 1) {
                    if (b >= 30) break;
                    if (opt == 1 && x[R] - y > r) break;
                    if (opt == 0 && y - x[L] > r) break;
                    if (b < a[R] && b < a[L]) break;
                    if (opt == 1 && R == n + 1) break;
                    if (opt == 0 && L == 0) break;
                    if (opt == 1) {
                        r -= abs(x[R] - y), y = x[R];
                        if (b >= a[R]) b += a[R], R ++;
                        else opt = 0;
                    }
                    else if (opt == 0) {
                        r -= abs(y - x[L]), y = x[L];
                        if (b >= a[L]) b += a[L], L --;
                        else opt = 1;
                    }
                }
                if (opt == 1 && b >= 30) {
                    int lt = R, rt = n;
                    while (lt <= rt) {
                        int mid = lt + rt >> 1;
                        if (r >= x[mid] - y) lt = mid + 1;
                        else rt = mid - 1;
                    }
                    b += sum[lt - 1] - sum[R - 1];
                } else if (b >= 30){
                    int lt = 1, rt = L;
                    while (lt <= rt) {
                        int mid = lt + rt >> 1;
                        if (r >= y - x[mid]) rt = mid - 1;
                        else lt = mid + 1;
                    }
                    b += sum[L] - sum[rt];

                }
                cout << b << ' ';
            }
            cout << '\n';
            continue;
        } 
        for (int i = 1, b, y, r; i <= q; i ++) {
            cin >> b >> y >> r;
            if (y < x[1]) {
                int ll = 1, rr = n;
                while (ll <= rr) {
                    int mid = ll + rr >> 1;
                    if (x[mid] - y > r || ned[mid] > b) rr = mid - 1;
                    else ll = mid + 1;
                }
                cout << b + sum[ll - 1] << ' ';
                continue;
            }
            int L = 0, R = 0, opt = 1;
            for (int j = 1; j <= n + 1; j ++) {
                if (x[j - 1] < y && x[j] > y) {
                    L = j - 1, R = j;
                    break;
                }
            }
            while (L >= 0 && R <= n + 1) {
                if (opt == 1 && x[R] - y > r) break;
                if (opt == 0 && y - x[L] > r) break;
                if (b < a[R] && b < a[L]) break;
                if (opt == 1 && R == n + 1) break;
                if (opt == 0 && L == 0) break;
                if (opt == 1) {
                    r -= abs(x[R] - y), y = x[R];
                    if (b >= a[R]) b += a[R], R ++;
                    else opt = 0;
                }
                else if (opt == 0) {
                    r -= abs(y - x[L]), y = x[L];
                    if (b >= a[L]) b += a[L], L --;
                    else opt = 1;
                }
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}
/*
如果你是为了出迷惑性为大赏翻到这里的，辛苦了
想写点罗大佑的歌词但是不敢写啊QwQ









骗你的，







吗？
*/