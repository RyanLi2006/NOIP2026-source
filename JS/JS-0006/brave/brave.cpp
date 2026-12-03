#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int n, q;
int a[500005], x[500005];

struct F{
    ll mn, sum;
    friend F operator + (const F &u, const F &v){
        return F{min(u.mn, u.sum + v.mn), u.sum + v.sum};
    }
} R[19][500005], L[19][500005];

void solve(){
    cin >> n >> q;
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n; i++) cin >> x[i];

    for (int i = 0; i < n; i++) L[0][i] = R[0][i] = F{-a[i], a[i]};
    for (int i = 1; i <= 18; i++){
        for (int j = 0; j <= n - (1 << i); j++){
            R[i][j] = R[i - 1][j] + R[i - 1][j + (1 << i - 1)];
        }
    }
    for (int i = 1; i <= 18; i++){
        for (int j = (1 << i) - 1; j < n; j++){
            L[i][j] = L[i - 1][j] + L[i - 1][j - (1 << i - 1)];
        }
    }

    while (q--){
        ll b; int y; ll t;
        cin >> b >> y >> t;
        // cerr << b << ' ' << y << ' ' << t << endl;
        int cur = lower_bound(x, x + n, y) - x;
        if (cur == n or t < x[cur] - y){
            cout << b << " ";
            continue;
        }
        t -= x[cur] - y;
        int l = cur, r = cur - 1;
        int dir = 1;
        int cont = 0;
        while (1){
            if (dir == 1){
                for (int j = 18; j >= 0; j--){
                    if (r + (1 << j) < n and R[j][r + 1].mn >= -b and t >= x[r + (1 << j)] - x[cur]){
                        t -= x[r + (1 << j)] - x[cur];
                        b += R[j][r + 1].sum;
                        cur = r + (1 << j);
                        r += 1 << j;
                        cont = 0;
                    }
                }
                if (r == n - 1) break;
                int nt = x[r + 1] - x[cur];
                if (t < nt) break;
                t -= nt;
                cur = r + 1;
                dir = -1;
                cont++;
                if (cont >= 2) break;
            } else {
                for (int j = 18; j >= 0; j--){
                    if (l - (1 << j) >= 0 and L[j][l - 1].mn >= -b and t >= x[cur] - x[l - (1 << j)]){
                        t -= x[cur] - x[l - (1 << j)];
                        b += L[j][l - 1].sum;
                        cur = l - (1 << j);
                        l -= 1 << j;
                        cont = 0;
                    }
                }
                if (l == 0) break;
                int nt = x[cur] - x[l - 1];
                if (t < nt) break;
                t -= nt;
                cur = l - 1;
                dir = 1;
                cont++;
                if (cont >= 2) break;
            }
        }
        cout << b << " ";
    }
    cout << "\n";
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    
    int c, t; cin >> c >> t;
    while (t--) solve();

    return 0;
}

// chennie bless me

// -fsanitize=undefined,address