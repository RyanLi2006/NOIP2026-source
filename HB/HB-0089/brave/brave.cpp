#include<bits/stdc++.h>
#define int long long
#define rep(i, l, r) for(int i = (l); i <= (r); i++)
#define rev(i, r, l) for(int i = (r); i >= (l); i--)
using namespace std;
const int N = 5e5 + 7;

int c,t;
int n,q;
int a[N],x[N];

void solve(int b, int y, int r){
    int R = upper_bound(x + 1, x + n + 1, y) - x;
    int L = R - 1;
    int to = 1;
    int now = y;
    while(r > 0){
        if(to == 1){
            if(R > n) break;
            if(a[R] <= b) {
                if(r >= x[R] - now) { 
                    b += a[R]; r -= x[R] - now; now = x[R]; R++; 
                }
                else break;
            }
            else {
                if(L < 1) break;
                if(a[L] <= b) {
                    int spend = x[R] - now + x[R] - x[L];
                    if(r >= spend){ 
                        b += a[L]; r -= spend; now = x[L]; L--; to = 0;
                    }
                    else break;
                }
                else break;
            }
        }
        else {
            if(L < 1) break;
            if(a[L] <= b){
                if(r >= now - x[L]){
                    b += a[L]; r -= now - x[L]; now = x[L]; L--; 
                }
                else break;
            }
            else {
                if(R > n) break;
                if(a[R] <= b){
                    int spend = now - x[L] + x[R] - x[L];
                    if(r >= spend){
                       b += a[R]; r -= spend; now = x[R]; R++; to = 1;
                    }
                    else break;
                }
                else break;
            }
        }
    }
    cout << b << " ";
}
signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        rep(i, 1, n) cin >> a[i];
        rep(i, 1, n) cin >> x[i];
        rep(i, 1, q){
            int b, y, r;
            cin >> b >> y >> r;
            solve(b, y, r);
        }
        cout << "\n";
    }
    return 0;
}