#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 500005;
int n, q, a[2][N], x[2][N], pre[2][N], prex[2][N], st[2][N][20], lg[N];

void init(int t){
    for (int i = 0; i < 20; i++)
        for (int j = 1; j <= n + 1; j++)
            st[t][j][i] = -1e18, st[t][j][i] = -1e18;
    for (int i = 1; i <= n; i++)
        st[t][i][0] = prex[t][i];
    for (int i = 1; i < 20; i++)
        for (int j = 1; j <= n; j++){
            int p = j + (1 << (i - 1));
            st[t][j][i] = max(st[t][j][i - 1], p <= n ? st[t][p][i - 1] : 0);
        }
}

int binary(int pos, int att, int t, bool o){
    int l = pos, r = n + 1;
    while (l <= r){
        int mid = (l + r) >> 1;
        int h = lg[mid - l + 1];
        if (abs(x[o][pos] - x[o][mid]) > t || max(st[o][l][h], st[o][mid - (1 << h) + 1][h]) + pre[o][pos - 1] > att)
            r = mid - 1;
        else
            l = mid + 1;
    }
    return l;
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    for (int i = 2; i <= 500000; i++)
        lg[i] = lg[i >> 1] + 1;
    int c,t;
    cin >> c >> t;
    while (t--){
        cin >> n >> q;
        for (int i = 1; i <= n; i++)
            cin >> a[0][i];
        for (int i = 1; i <= n; i++)
            cin >> x[0][i], pre[0][i] = pre[0][i - 1] + a[0][i], prex[0][i] = a[0][i] - pre[0][i - 1];
        init(0);
        for (int i = 1, j = n; i <= n; i++, j--)
            x[1][i] = x[0][j], pre[1][i] = pre[1][i - 1] + a[0][j], prex[1][i] = a[0][j] - pre[1][i - 1], a[1][i] = a[0][j];
        init(1);
        while (q--){
            int pos, A, l, r, res, o = 0;
            cin >> A >> pos >> res;
            r = upper_bound(x[0] + 1, x[0] + n + 1, pos) - x[0], l = r - 1;
            x[0][n + 1] = 1e18, x[1][n + 1] = -1e18;
            while (res > 0){
                if (l == 0 && o)
                    break;
                if (r == n + 1 && !o)
                    break;
                if (a[0][l] > A && a[0][r] > A)
                    break;
                if (o){
                    res -= pos - x[0][l];
                    int newl = binary(n - l + 1, A, res, 1);
                    res -= x[1][n - l + 1] - x[1][newl], A += pre[1][newl - 1] - pre[1][n - l];
                    pos = x[1][newl], o = 0, l = n - newl + 1;

                }
                else {
                    res -= x[0][r] - pos;
                    int newr = binary(r, A, res, 0);
                    res -= x[0][newr] - x[0][r], A += pre[0][newr - 1] - pre[0][r - 1];
                    pos = x[0][newr], o = 1, r = newr;
                }
            }
            cout << A;
            if (q != 0)
                cout << " ";
        }
        cout << "\n";
    }
    return 0;
}
