#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int N = 5e5 + 5;

int c_, n, q;
ll a[N], x[N], Max, Min, pre[N], Ned[N], pre_Max[N];

void solve(){
    cin >> n >> q;
    Max = 0, Min = 1e9;
    for(int i = 1; i <= n; i++){
        cin >> a[i];
        Max = max(Max, a[i]);
        Min = min(Min, a[i]);
        pre[i] = pre[i - 1] + a[i];
        Ned[i] = a[i] - pre[i - 1];
        pre_Max[i] = max(pre_Max[i - 1], Ned[i]);
    }
    for(int i = 1; i <= n; i++) cin >> x[i];
    while(q--){
        ll b, y, R;
        cin >> b >> y >> R;
        if(y < x[1]){
            int l = 1, r = n, ans = 0;
            while(l <= r){
                int mid = (l + r) >> 1;
                if(pre_Max[mid] <= b && x[mid] - y <= R){
                    ans = mid;
                    l = mid + 1;
                }else{
                    r = mid - 1;
                }
            }
            cout << b + pre[ans];
            if(q) cout << ' ';
            continue;
        }
        int l, r;
        if(y > x[n] || b < Min){
            cout << b;
            if(q) cout << ' ';
            continue;
        }
        else if(y < x[1]) r = 1, l = 0;
        else{
            r = lower_bound(x + 1, x + n + 1, y) - x;
            l = r - 1;
        }
        if(b >= Max){
            int l_ = r, r_ = n, ans = l;
            while(l_ <= r_){
                int mid = (l_ + r_) >> 1;
                if(x[mid] - y <= R){
                    ans = mid;
                    l_ = mid + 1;
                }else{
                    r_ = mid - 1;
                }
            }
            cout << b + pre[ans] - pre[l];
            if(q) cout << ' ';
            continue;
        }
        bool f = 1;
        while(R && (l >= 1 || r <= n)){
            // cout << l << ' ' << r << ' ' << R << ' ' << y << ' ' << b << ' ' << f << '\n';
            if(l >= 1 && r <= n && b < a[l] && b < a[r]) break;
            if(f){
                if(r > n || R < x[r] - y) break;
                R -= (x[r] - y);
                y = x[r];
                if(b >= a[r]) b += a[r++];
                else f = 0;
            }else{
                if(l < 1 || R < y - x[l]) break;
                R -= (y - x[l]);
                y = x[l];
                if(b >= a[l]) b += a[l--];
                else f = 1;
            }
        }
        cout << b;
        if(q) cout << ' ';
    }
    cout << '\n';
}

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0);
    int T;
    cin >> c_ >> T;
    while(T--){
        solve();
    }
    return 0;
}