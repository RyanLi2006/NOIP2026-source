#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 5;
int n , q , a[N] , x[N];
int sta[N] , top , ls[N] , rs[N];
ll pre[N];
void solve() {
    cin >> n >> q;
    for(int i = 1 ; i <= n ; i ++) cin >> a[i] , pre[i] = pre[i - 1] + a[i];
    for(int i = 1 ; i <= n ; i ++) cin >> x[i];
    for(int i = 1 ; i <= n ; i ++) {
        while(top && a[sta[top]] < a[i]) {
            rs[sta[top]] = i - 1;
            top --;
        }
        sta[++ top] = i;
    }
    while(top) rs[sta[top]] = n , top --;
    for(int i = n ; i ; i --) {
        while(top && a[sta[top]] < a[i]) {
            ls[sta[top]] = i + 1;
            top --;
        }
        sta[++ top] = i;
    }
    while(top) ls[sta[top]] = 1 , top --;
    for(int i = 1 ; i <= q ; i ++) {
        ll b , y , t;
        cin >> b >> y >> t;
        int r = upper_bound(x + 1 , x + n + 1 , y) - x;
        t -= x[r] - y;
        if(t < 0) {
            cout << b << ' ';
            continue;
        }
        int l = r - 1;
        while(1) {
            if(r > n) break;
            int fl = 0;
            while(r <= n && a[r] <= b) {
                b += a[r];
                if(r == n) {
                    r ++;
                    fl = 1;
                    break;
                } else {
                    int nx = min(n , rs[r] + 1);
                    if(x[nx] - x[r] <= t) {
                        t -= x[nx] - x[r];
                        b += pre[nx - 1] - pre[r];
                        r = nx;
                    } else {
                        int now = upper_bound(x + 1 , x + n + 1 , x[r] + t) - x - 1;
                        b += pre[now] - pre[r];
                        fl = 1;
                        break;
                    }
                }
            }
            if(fl) break;
            if(l < 1) break;
            t -= x[r] - x[l];
            if(t < 0) break;
            while(l > 0 && a[l] <= b) {
                b += a[l];
                if(l == 1) {
                    l --;
                    fl = 1;
                    break;
                } else {
                    int nx = max(1 , ls[l] - 1);
                    if(x[l] - x[nx] <= t) {
                        t -= x[l] - x[nx];
                        b += pre[l - 1] - pre[nx];
                        l = nx;
                    } else {
                        int now = lower_bound(x + 1 , x + n + 1 , x[l] - t) - x;
                        if(l >= now) b += pre[l - 1] - pre[now - 1];
                        fl = 1;
                        break;
                    }
                }
            }
            if(fl || b < a[r]) break;
            t -= x[r] - x[l];
            if(t < 0) break;
        }
        cout << b << ' ';
    }
    cout << '\n';
}
int main() {
    freopen("brave.in" , "r" , stdin) , freopen("brave.out" , "w" , stdout);
    ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0);
    int C , T;
    cin >> C >> T;
    while(T --) solve();
    return 0;
}