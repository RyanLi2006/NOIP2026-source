#include <bits/stdc++.h>
#define int long long
#define gc getchar
#define rep(i, a, b) for(int i=a; i<=b; i++)
const int N = 5e5 + 10, D = 19;

using namespace std;
namespace Sol{

int rd(){
    char c = gc(); int re = 0, fl = 1;
    while(c < '0' || c > '9'){if(c == '-') fl = -1; c = gc();}
    while(c >= '0' && c <= '9') re = re*10 + c-'0', c = gc();
    return re * fl;
}

int a[N], x[N], t[2][D+1][N], c[N];

void main(){
    #ifdef LOCAL
    freopen("brave10.in", "r", stdin);
    freopen("x.out", "w", stdout);
    #else
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    #endif
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int C = rd(), T = rd();
    for(int n, q; T; T--){
        n = rd(), q = rd();
        rep(i, 1, n) t[0][0][i] = t[1][0][i] = a[i] = rd(),
            c[i] = a[i] + c[i-1];
        rep(i, 1, n) x[i] = rd();
        rep(k, 0, __lg(n)-1){
            rep(i, 1, n-(1<<k+1)+1)
                t[1][k+1][i] = max(t[1][k][i],
                 t[1][k][i+(1<<k)] - c[i+(1<<k)-1]+c[i-1]);
            rep(i, (1<<k+1), n)
                t[0][k+1][i] = max(t[0][k][i],
                 t[0][k][i-(1<<k)] - c[i]+c[i-(1<<k)]);
        }
        // rep(k, 0, __lg(n)){
        //     rep(i, 1, n-(1<<k)+1) cout << t[1][k][i] << ' ';
        //     cout << '\n';
        // }
        // rep(k, 0, __lg(n)){
        //     rep(i, (1<<k), n) cout << t[0][k][i] << ' ';
        //     cout << '\n';
        // }
        for(int b, y, r, p, d, nx[2]; q; q--){
            b = rd(), y = rd(), r = rd();
            if(y > x[n]){cout << b << ' '; continue;}
            p = lower_bound(x+1, x+n+1, y) - x;
            r -= x[p] - y, d = 1, nx[0] = p-1, nx[1] = p;
            while(r >= 0 && p > 0 && p <= n){
                if(a[p] > b && a[nx[d^1]] > b) break;
                if(b < a[p]) d ^= 1, r -= abs(x[nx[d]] - x[p]),
                    p = nx[d];
                else{
                    int dk = d? __lg(n-p+1): __lg(p);
                    for(int k=dk, dr; k>=0; k--){
                        if(d) dr = x[p+(1<<k)-1] - x[p];
                        else dr = x[p] - x[p-(1<<k)+1];
                        if(b >= t[d][k][p] && r >= dr){
                            if(d) b += c[p+(1<<k)-1] - c[p-1],
                                nx[d] = p+(1<<k);
                            else b += c[p] - c[p-(1<<k)],
                                nx[d] = p - (1<<k);
                            r -= abs(x[nx[d]] - x[p]), p = nx[d];
                            break;
                        } 
                    }
                }
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
}

}signed main(){Sol::main();}