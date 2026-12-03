#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, T, n, q, a[500005], x[500005], pre[500005], tarb[500005];
int calc(int b, int y, int r){
    int pl = n, pr = n + 1;
    for (int i = 1; i <= n; i++){
        if (x[i] > y){
            pr = i, pl = i - 1;
            break;
        }
    }
    while (1){
        int tr = pr, tl = pl;
        while (pr <= n && b >= a[pr] && r >= (x[pr] - y)){
            r -= (x[pr] - y);
            y = x[pr];
            b += a[pr];
            pr++;
        }
        if (pr > n || r < (x[pr] - y))
            break;
        else
            r -= (x[pr] - y), y = x[pr];
        while (pl && b >= a[pl] && r >= (y - x[pl])){
            r -= (y - x[pl]);
            y = x[pl];
            b += a[pl];
            pl--;
        }
        if (pl < 1 || r < (y - x[pl]))
            break;
        else
            r -= (y - x[pl]), y = x[pl];
        if (pr == tr && pl == tl)
            break;
    }
    return b;
}
int calc2(int b, int y, int r){
    int pl = n, pr = n + 1;
    int l = 1, R = n, ans = n + 1;
    while (l <= R){
        int mid = (l + R) >> 1;
        if (x[mid] > y)
            ans = mid, R = mid - 1;
        else
            l = mid + 1;
    }
    pr = ans, pl = ans - 1;
    while (1){
        int tr = pr, tl = pl;
        while (pr <= n && b >= a[pr] && r >= (x[pr] - y)){
            r -= (x[pr] - y);
            y = x[pr];
            b += a[pr];
            pr++;
            if (b > 30){
                int l = pr, R = n, ans = pr - 1;
                while (l <= R){
                    int mid = (l + R) >> 1;
                    if (r >= (x[mid] - y))
                        ans = mid, l = mid + 1;
                    else
                        R = mid - 1;
                }
                b += pre[ans] - pre[pr - 1];
                return b;
            }
        }
        if (pr > n || r < (x[pr] - y))
            break;
        else
            r -= (x[pr] - y), y = x[pr];
        while (pl && b >= a[pl] && r >= (y - x[pl])){
            r -= (y - x[pl]);
            y = x[pl];
            b += a[pl];
            pl--;
            if (b > 30){
                int l = 1, R = pl, ans = pl + 1;
                while (l <= R){
                    int mid = (l + R) >> 1;
                    if (r >= (y - x[mid]))
                        ans = mid, R = mid - 1;
                    else
                        l = mid + 1;
                }
                b += pre[pl] - pre[ans - 1];
                return b;
            }
        }
        if (pl < 1 || r < (y - x[pl]))
            break;
        else
            r -= (y - x[pl]), y = x[pl];
        if (pr == tr && pl == tl)
            break;
    }
    return b;
}
void ini(){
    int sum = 0;
    for (int i = 1; i <= n; i++){
        tarb[i] = a[i] - sum;
        sum += a[i];
    }
    for (int i = 1; i <= n; i++)
        tarb[i] = max(tarb[i], tarb[i - 1]);
}
int calc3(int b, int y, int r){
    int L = 1, R = n, ans = 0;
    while (L <= R){
        int mid = (L + R) >> 1;
        if (tarb[mid] <= b && x[mid] - y <= r)
            ans = mid, L = mid + 1;
        else
            R = mid - 1;
    }
    return b + pre[ans];
}
signed main(){
    freopen("brave7.in", "r", stdin);
    freopen("brave7.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin >> c >> T;
    while (T--){
        cin >> n >> q;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i <= n; i++)
            cin >> x[i];
        for (int i = 1; i <= n; i++)
            pre[i] = pre[i - 1] + a[i];
        if (c && c <= 9){
            while (q--){
                int b, y, r;
                cin >> b >> y >> r;
                cout << calc(b, y, r) << " ";
            }
            cout << "\n";
        }else if (c && c >= 10 && c <= 12){
            while (q--){
                int b, y, r;
                cin >> b >> y >> r;
                cout << calc2(b, y, r) << " ";
            }
            cout << "\n";
        }else if (!c || c >= 15 && c <= 17){
            ini();
            while (q--){
                int b, y, r;
                cin >> b >> y >> r;
                cout << calc3(b, y, r) << " ";
            }
            cout << "\n";
        }
    }
    return 0;
}