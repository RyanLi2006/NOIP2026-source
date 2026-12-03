#include <bits/stdc++.h>
#define MAXN (500050)
using namespace std;
int C, T, N, Q;
long long A[MAXN], X[MAXN];
long long add[MAXN], sum[MAXN];

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> C >> T;
    while(T --) {
        cin >> N >> Q;
        for(int i=1;i<=N;i++) cin >> A[i];
        for(int i=1;i<=N;i++) cin >> X[i];
        for(int i=1;i<=N;i++) {
            sum[i] = sum[i-1] + A[i];
            long long a = max(0ll, A[i] - sum[i-1]);
            add[i] = max(add[i-1], a);
            //cout << add[i] << " ";
        }
        while(Q --) {
            long long b, y, r;
            cin >> b >> y >> r;
            if(C == 1 || C >= 4 && C <= 6) {
                int add = 1;
                for(int i=1;i<=r;i++) {
                    y += add;
                    if(y < X[1] || y > X[N]) break;
                    int pl = lower_bound(X+1, X+N+1, y) - X;
                    //cout << pl << " ";
                    if(X[pl] == y) {
                        if(A[pl] > b) add = 0-add;
                        else b += A[pl];
                    }
                }
                cout << b << " ";
            }else if(C >= 15 && C <= 17) {
                int tg = 0;
                if(b <= add[N]) tg = N;
                else tg = upper_bound(add+1, add+N+1, b) - add - 1;
                if(X[tg] <= y + r) cout << b + sum[tg] << " ";
                else {
                    tg = upper_bound(X+1, X+N+1, y+r) - X - 1;
                    cout << b + sum[tg] << " ";
                }
            }

        }
        cout << '\n';
    }
    return 0;
}
