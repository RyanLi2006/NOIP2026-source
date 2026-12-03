#include<bits/stdc++.h>

using i64 = long long;

constexpr i64 MAXN = 500000;
constexpr i64 MAXEXP = 21;
constexpr i64 INF = LLONG_MAX >> 1;
constexpr i64 INFDIS = INT_MAX;

bool st;

i64 C, T, N, Q, A[1 + MAXN], X[1 + MAXN + 1], lg[1 + MAXN], pre[1 + MAXN], lf, rf;
i64 lst[MAXEXP][1 + MAXN + 1], rst[MAXEXP][1 + MAXN + 1];

void init(){
    lg[1] = 0;
    for (int i = 1 ; i <= MAXN ; i++){
        lg[i] = lg[i >> 1] + 1;
    }
}

bool ed;

i64 getans(i64 B, i64 Y, i64 R){
    i64 pos = std:: lower_bound(X + 1, X + N + 1, Y) - X;
    i64 dir = 1, cnt = 0;
    lf = pos - 1, rf = pos;
    if (rf > N) return B;
    else {
        R -= llabs(X[rf] - Y);
        Y = X[rf];
    }
    while (R >= 0){
        if (cnt >= 2) return B;
        if (dir == 1){
            if (rf > N || X[rf] - Y > R) return B;
            if (A[rf] > B) {
                cnt++;
                dir = -dir;
                R -= llabs(Y - X[lf]);
                Y = X[lf];
            } else {
                i64 tp = rf + 1;
                for (i64 i = lg[N + 1 - rf], j = 1 << lg[N + 1 - rf] && tp <= N; i >= 0 ; i--, j >>= 1){
                    if (tp + j > N + 1) continue;
                    if (rst[i][tp] <= B && llabs(X[tp + j - 1] - Y) <= R) tp = tp + j;
                }
                B += pre[tp - 1] - pre[rf - 1];
                if (tp > N) return B;
                R -= llabs(X[tp] - Y);
                Y = X[tp];
                cnt = 0;
                rf = tp;
            }
        } else {
            if (lf < 1 || Y - X[lf] > R) return B;
            if (A[lf] > B) {
                cnt++;
                dir = -dir;
                R -= llabs(X[rf] - Y);
                Y = X[rf];
            } else {
                i64 tp = lf - 1;
                for (i64 i = lg[lf], j = 1 << lg[lf] ; i >= 0 ; i--, j >>= 1){
                    if (tp - j < 0) continue;
                    if (lst[i][tp] <= B && llabs(Y - X[tp - j + 1]) <= R) tp = tp - j;
                }
                B += pre[lf] - pre[tp];
                R -= llabs(X[tp] - Y);
                if (tp < 0) return B;
                Y = X[tp];
                cnt = 0;
                lf = tp;
            }
        }
    }
    return B;
}

void solve(){
    std:: cin >> N >> Q;
    X[0] = -INFDIS, X[N + 1] = INFDIS; 
    for (int i = 1 ; i <= N ; i++) std:: cin >> A[i];
    for (int i = 1 ; i <= N ; i++) pre[i] = pre[i - 1] + A[i];
    for (int i = 1 ; i <= N ; i++) std:: cin >> X[i];
    for (int i = 1 ; i <= N ; i++){
        lst[0][i] = rst[0][i] = A[i];
    }
    for (i64 i = 1, exp = 1 ; i <= lg[N] ; i++, exp <<= 1){
        for (i64 j = 0 ; j <= N ; j++){
            rst[i][j] = INF, lst[i][j] = INF;
        }
    }
    for (i64 i = 1, exp = 1 ; i <= lg[N] ; i++, exp <<= 1){
        for (i64 j = 1 ; j <= N && j + exp <= N; j++){
            rst[i][j] = std:: max(rst[i - 1][j], rst[i - 1][j + exp]);
        }
        for (i64 j = N ; j >= 1 && j - exp >= 1; j--){
            lst[i][j] = std:: max(lst[i - 1][j], lst[i - 1][j - exp]);
        }
    }
    for (i64 i = 1, b, y, r ; i <= Q ; i++){
        std:: cin >> b >> y >> r;
        std:: cout << getans(b, y, r) << (i == Q ? '\n' : ' ');
    }
}
int main(){
    std:: ios:: sync_with_stdio(false);
    std:: cin.tie(nullptr);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    std:: cin >> C >> T;
    init();
    while (T--) solve();
    return 0;
}
