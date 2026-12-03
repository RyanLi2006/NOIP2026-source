#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 5e5 + 5;

int c, t, n, q, mx, a[N], x[N], sa[N], p[N]; 

void Solve(){
    cin >> n >> q;
    mx = 0;
    for(int i = 1; i <= n; ++i){
        cin >> a[i];
        mx = max(mx, a[i]);
        sa[i] = sa[i - 1] + a[i];
        p[i] = max(p[i - 1], a[i] - sa[i - 1]);
    }
    for(int i = 1; i <= n; ++i){
        cin >> x[i];
    }
    while(q--){
        int b, y, ti, op;
        cin >> b >> y >> ti;
        if(y < x[1]){
            int r = min(upper_bound(x + 1, x + n + 1, y + ti) - x - 1, upper_bound(p + 1, p + n + 1, b) - p - 1);
            b += sa[r];
            cout << b << ' ';
            continue;
        }
        op = 1;
        int l = lower_bound(x + 1, x + n + 1, y) - x - 1, r = l + 1, cnt = 0;
        while(ti && cnt < 2){
            if(b >= mx){
                if(op == 1){
                    int ttt = upper_bound(x + 1, x + n + 1, y + ti) - x - 1; 
                    b += sa[ttt] - sa[r - 1];
                }else{
                    int ttt = lower_bound(x + 1, x + n + 1, y - ti) - x; 
                    b += sa[l] - sa[ttt - 1];
                }
                break;
            }
            if(op == 1){
                if(r == n + 1){
                    break;
                }
                int ttt = min(ti, x[r] - y); 
                ti -= ttt;
                y += ttt;
                if(y == x[r]){
                    if(b >= a[r]){
                        cnt = 0;
                        b += a[r];
                        r++;
                    }else{
                        cnt++;
                        op = -op;
                    }
                }
            }else{
                if(l == 0){
                    break;
                }
                int ttt = min(ti, y - x[l]);
                ti -= ttt;
                y -= ttt;
                if(y == x[l]){
                    if(b >= a[l]){
                        cnt = 0;
                        b += a[l];
                        l--;
                    }else{
                        cnt++;
                        op = -op;
                    }
                }
            }
        }
        cout << b << ' ';
    }
    cout << '\n';
}

signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    cin >> c >> t;
    while(t--){
        Solve();
    }
    return 0;
}