#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN = 5e5 + 5;

int c, t;
int n, q;
ll a[MAXN], x[MAXN];

ll solve(ll b, int y, ll r){
    ll fd = upper_bound(x + 1, x + n + 1, y) - x;
    // cout << fd << ":";
    ll l = fd - 1, rr = fd;
    if (rr > n){
        return b;
    }
    bool dir = 1, fl = 0, fr = 0;
    while (r){
        if (dir){
            if (x[rr] - y <= r){
                r -= (x[rr] - y);
                y = x[rr];
                if (a[rr] <= b){
                    fr = 0;
                    b += a[rr];
                    rr++;
                    if (rr == n + 1){
                        break;
                    }
                }
                else{
                    if (fr == 1){
                        break;
                    }
                    fr = 1;
                    dir = 0;
                }
            }
            else{
                break;
            }
        }
        else{
            if (y - x[l] <= r){
                r -= (y - x[l]);
                y = x[l];
                if (a[l] <= b){
                    fl = 0;
                    b += a[l];
                    l--;
                    if (l == 0){
                        break;
                    }
                }
                else{
                    if (fl == 1){
                        break;
                    }
                    fl = 1;
                    dir = 1;
                }
            }
            else{
                break;
            }
        }
    }
    return b;
}

int main(){
    ios::sync_with_stdio(0);            
    cin.tie(0);cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    cin >> c >> t;
    while (t--){
        cin >> n >> q;
        for (int i = 1; i <= n; i++){
            cin >> a[i];
        }
        for (int i = 1; i <= n; i++){
            cin >> x[i];
        }
        for (int i = 1; i <= q; i++){
            int b, y;
            ll r;
            cin >> b >> y >> r;
            cout << solve(b, y, r);
            if (i == q){
                cout << '\n';
            }
            else{
                cout << " ";
            }
        }
    }

    return 0;
}