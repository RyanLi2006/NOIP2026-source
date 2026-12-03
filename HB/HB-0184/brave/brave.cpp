#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 0x3f3f3f3f;
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c, T;
    cin >> c >> T;
    while(T--){
        int n, q;
        cin >> n >> q;
        vector<ll> a(n + 2, INF);
        vector<int> x(n + 2, INF);
        for(int i = 1; i <= n; ++i) cin >> a[i];
        for(int i = 1; i <= n; ++i) cin >> x[i];
        while(q--){
            ll b, y, r;
            cin >> b >> y >> r;
            int pos = lower_bound(x.begin() + 1, x.end(), y) - x.begin();
            // if(pos == n + 1) pos = 1;
            if(pos == n + 1){
                cout << b << ' ';
                continue;
            }
            int las_l = pos - 1, las_r = pos;
            int dir = 1;
            while(r >= 0){
                // printf("y=%lld r=%lld dir=%d b=%lld pos=%d a[pos]=%lld x[pos]=%d\n", y, r, dir, b, pos, a[pos], x[pos]);
                r -= abs(x[pos] - y);
                if(r < 0) break;
                y = x[pos];
                if(a[pos] <= b){
                    b += a[pos];
                    pos += dir;
                }
                else{
                    if(dir == 1){
                        las_r = pos;
                        pos = las_l;
                        dir = -1;
                    }
                    else{
                        las_l = pos;
                        pos = las_r;
                        dir = 1;
                    }
                }
                // printf("las_l=%d las_r=%d ", las_l, las_r);
                if(a[las_l] > b && a[las_r] > b){
                    // cout << "1\n";
                    break;
                }
                if(pos > n || pos < 1){
                    // cout << "2\n";
                    break;
                }
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}