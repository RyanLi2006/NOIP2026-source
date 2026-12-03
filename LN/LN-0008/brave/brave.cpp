

#include <bits/stdc++.h>
using namespace std;

template <typename T> bool ckmx(T &x, T y){return (x < y) ? (x = y, 1) : 0;}
template <typename T> bool ckmn(T &x, T y){return (x > y) ? (x = y, 1) : 0;}
typedef long long ll;

const int N = 5e5 + 5, LGN = 20;
int cid;

int n, q;
int a[N], x[N];
bool go(ll to, ll &y, ll &r){
    if(r >= abs(to - y)){
        r -= abs(to - y);
        y = to;
        return 1;
    }return 0;
}
ll s[N], mxl[LGN][N], mxr[LGN][N];
ll calc(ll b, ll y, ll r){
    int pr = upper_bound(x + 1, x + n + 1, y) - x;
    int pl = pr - 1;
    while(1){
        bool flag = 0;
        for(int j = LGN - 1; j >= 0; j--){
            if(pr + (1 << j) - 1 > n) continue;
            if(mxr[j][pr] <= b - s[pr - 1]){
                flag = 1;
                if(go(x[pr + (1 << j) - 1], y, r)){
                    b += s[pr + (1 << j) - 1] - s[pr - 1];
                    pr += (1 << j);
                }else{
                    for(; j >= 0; j--){
                        if(pr + (1 << j) - 1 > n) continue;
                        if(go(x[pr + (1 << j) - 1], y, r)){
                            b += s[pr + (1 << j) - 1] - s[pr - 1];
                            pr += (1 << j);
                        }
                    }
                    return b;
                }
            }
        }
        if(pr > n) return b;
        if(!go(x[pr], y, r)) return b;
        for(int j = LGN - 1; j >= 0; j--){
            if(pl - (1 << j) + 1 < 1) continue;
            if(b + s[pl] >= mxl[j][pl]){
                flag = 1;
                if(go(x[pl - (1 << j) + 1], y, r)){
                    b += s[pl] - s[pl - (1 << j)];
                    pl -= (1 << j);
                }else{
                    for(; j >= 0; j--){
                        if(pl - (1 << j) + 1 < 1) continue;
                        if(go(x[pl - (1 << j) + 1], y, r)){
                            b += s[pl] - s[pl - (1 << j)];
                            pl -= (1 << j);
                        }
                    }
                    return b;
                }
            }
        }
        if(pl < 1) return b;
        if(!go(x[pl], y, r)) return b;
        if(!flag) return b;
    }

}
void clear(){
    //!!!!
}
void solve(){
    cin >> n >> q;
    clear();
    for(int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
    for(int i = 1; i <= n; i++) cin >> x[i];
    for(int i = 1; i <= n; i++){
        mxl[0][i] = a[i] + s[i];
        mxr[0][i] = a[i] - s[i - 1];
    }
    for(int j = 1; (1 << j) <= n; j++){
        for(int i = 1; i + (1 << j) - 1 <= n; i++)
            mxr[j][i] = max(mxr[j - 1][i], mxr[j - 1][i + (1 << (j - 1))]);
        for(int i = n; i - (1 << j) + 1 >= 1; i--)
            mxl[j][i] = max(mxl[j - 1][i], mxl[j - 1][i - (1 << (j - 1))]);
    }
    while(q--){
        ll b, y, r;
        cin >> b >> y >> r;
        cout << calc(b, y, r) << " \n"[q == 0];
    }
}

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin.tie(nullptr) -> sync_with_stdio(0);
    int T = 1;
    cin >> cid;
    cin >> T;
    while(T--){
        solve();
    }
    return 0;
}