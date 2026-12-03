#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5 + 5;
int n, q, a[N], x[N], b, y, t;
void sub1(){
    cin >> n >> q;
    for (int i = 1;i <= n;i++) cin >> a[i];
    for (int i = 1;i <= n;i++) cin >> x[i];
    x[0] = -1e18;
    x[n + 1] = 1e18;
    while (q--){
        cin >> b >> y >> t;
        int p = lower_bound(x + 1, x + n + 1, y) - x;
        if (p == n + 1){
            cout << b << ' ';
            continue;
        }
        t -= x[p] - y;
        int l = p - 1, r = p, cur = p, dir = 1;
        bool lst = 1, now = 1;
        while (t >= 0){
            if (dir == 1){
                t -= x[r] - x[cur];
                cur = r;
                now = 0;
                while (t >= 0 && cur <= n && b >= a[cur]){
                    now = 1;
                    b += a[cur];
                    t -= x[cur + 1] - x[cur];
                    cur++; r++;
                }
                if (t < 0 || cur > n || (!lst && !now)) break;
                lst = now;
            }
            else{
                t -= x[cur] - x[l];
                cur = l;
                now = 0;
                while (t >= 0 && cur >= 1 && b >= a[cur]){
                    now = 1;
                    b += a[cur];
                    t -= x[cur] - x[cur - 1];
                    cur--; l--;
                }
                if (t < 0 || cur <= 0 || (!lst && !now)) break;
                lst = now;
            }
            dir = -dir;
        }
        cout << b << ' ';
    }
    cout << '\n';
}
int s[N], mn[N][18], mx[N][18], lg[N];
int MN(int l, int r){
    int LG = lg[r - l + 1];
    return min(mn[l][LG], mn[r - (1 << LG) + 1][LG]);
}
int MX(int l, int r){
    int LG = lg[r - l + 1];
    return max(mx[l][LG], mx[r - (1 << LG) + 1][LG]);
}
int f1(int cur, int b, int t){
    int l = cur, r = n, ok;
    while (l <= r){
        int mid = (l + r) / 2;
        ok = 1;
        if (x[mid] - x[cur] > t) ok = 0;
        if (MN(cur, mid) < s[cur - 1] - b) ok = 0;
        if (ok) l = mid + 1;
        else r = mid - 1;
    }
    return r;
}
int f2(int cur, int b, int t){
    int l = 1, r = cur, ok;
    while (l <= r){
        int mid = (l + r) / 2;
        ok = 1;
        if (x[cur] - x[mid] > t) ok = 0;
        if (MX(mid, cur) > b + s[cur]) ok = 0;
        if (ok) r = mid - 1;
        else l = mid + 1;
    }
    return l;
}
void sub2(){
    cin >> n >> q;
    for (int i = 1;i <= n;i++) cin >> a[i];
    for (int i = 1;i <= n;i++) cin >> x[i];
    x[0] = -1e18;
    x[n + 1] = 1e18;
    for (int i = 1;i <= n;i++){
        s[i] = s[i - 1] + a[i];
        mn[i][0] = s[i - 1] - a[i];
        mx[i][0] = s[i] + a[i];
    }
    for (int j = 1;j <= 17;j++){
        for (int i = 1;i + (1 << j) - 1 <= n;i++){
            mn[i][j] = min(mn[i][j - 1], mn[i + (1 << (j - 1))][j - 1]);
            mx[i][j] = max(mx[i][j - 1], mx[i + (1 << (j - 1))][j - 1]);
        }
    }
    x[0] = -1e18;
    x[n + 1] = 1e18;
    while (q--){
        cin >> b >> y >> t;
        int p = lower_bound(x + 1, x + n + 1, y) - x;
        if (p == n + 1){
            cout << b << ' ';
            continue;
        }
        t -= x[p] - y;
        int l = p - 1, r = p, cur = p, dir = 1;
        bool lst = 1, now = 1;
        while (t >= 0){
            if (dir == 1){
                t -= x[r] - x[cur];
                cur = f1(r, b, t) + 1;
                b += s[cur - 1] - s[r - 1];
                t -= x[cur] - x[r];
                now = (cur != r);
                r = cur;
                if (t < 0 || cur > n || (!lst && !now)) break;
                lst = now;
            }
            else{
                t -= x[cur] - x[l];
                cur = f2(l, b, t) - 1;
                b += s[l] - s[cur];
                t -= x[l] - x[cur];
                now = (cur != l);
                l = cur;
                if (t < 0 || cur <= 0 || (!lst && !now)) break;
                lst = now;
            }
            dir = -dir;
        }
        cout << b << ' ';
    }
    cout << '\n';
}
signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c, T;
    cin >> c >> T;
    if (c <= 9){
        while (T--) sub1();
    }
    else{
        for (int i = 2;i <= 2e5;i++)
            lg[i] = lg[i / 2] + 1;
        while (T--) sub2();
    }
}
