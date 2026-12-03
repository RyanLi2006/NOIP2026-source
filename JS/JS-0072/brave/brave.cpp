#include<bits/stdc++.h>
using namespace std;

#define int long long

int c, T, n, q, b, y, r, a[500010], x[500100], prf[500010], sum[500100][22][2], d[500100][22][2], ans[500100];
const int tcas = -1;

inline int tact(int pos, int str, bool dir){
    for(int i = 19; ~i; i--)
        if(d[pos][i][dir] <= str)
            str += sum[pos][i][dir], pos = (dir ? min(n + 1, pos + (1 << i)) : max(0ll, pos - (1 << i)));
    return pos;
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> T;
    for(int t = 1; t <= T; t++){
        cin >> n >> q, a[0] = a[n + 1] = 1e18, x[0] = -1e18, x[n + 1] = 1e18;
        // if(t == tcas)
        //     cout << "\n0 1\n" << n << ' ' << q << endl;
        for(int i = 1; i <= n; i++)
            cin >> a[i], prf[i] = prf[i - 1] + a[i];
        for(int i = 0; i <= n + 1; i++)
            sum[i][0][0] = sum[i][0][1] = d[i][0][0] = d[i][0][1] = a[i];
        for(int i = 1; i <= n; i++)
            cin >> x[i];
        // if(t == tcas){
        //     for(int i = 1; i <= n; i++)
        //         cout << a[i] << ' ';
        //     cout << endl;
        //     for(int i = 1; i <= n; i++)
        //         cout << x[i] << ' ';
        //     cout << endl;
        // }
        for(int j = 1; j < 20; j++)
            for(int i = 0; i <= n + 1; i++){
                int rr = min(n + 1, i + (1 << (j - 1))), ll = max(0ll, i - (1 << (j - 1)));
                sum[i][j][0] = sum[i][j - 1][0] + sum[ll][j - 1][0];
                sum[i][j][1] = sum[i][j - 1][1] + sum[rr][j - 1][1];
                d[i][j][0] = max(d[i][j - 1][0], d[ll][j - 1][0] - sum[i][j - 1][0]);
                d[i][j][1] = max(d[i][j - 1][1], d[rr][j - 1][1] - sum[i][j - 1][1]);
            }
        // while(1){
        //     int A, B, C;
        //     cin >> A >> B >> C, cout << d[A][B][C] << endl;
        // }
        for(int Q = 1; Q <= q; Q++){
            cin >> b >> y >> r;
            // if(t == tcas)
            //     cout << b << ' ' << y << ' ' << r << endl;
            bool dir = 1, srt = 1;
            int L, R;
            R = upper_bound(x + 1, x + n + 1, y) - x, L = R - 1;
            r -= x[R] - y, y = R;
            if(r < 0){
                ans[Q] = b;
                continue;
            }
            while(1){
                int cc = 0;
                if(dir){
                    int nR = tact(R, b, dir), spt = x[nR] - x[(srt ? R : L)];
                    // cout << "nR : " << nR << ' ' << L << ' ' << R << endl;
                    cc = (R == nR ? cc + 1 : 0ll);
                    if(r <= spt){
                        int ind = min(nR - 1, (int)(upper_bound(x + 1, x + n + 1, x[(srt ? R : L)] + r) - x - 1));
                        if(ind >= R)
                            b += prf[ind] - prf[R - 1];
                        break;
                    }
                    r -= spt, b += prf[nR - 1] - prf[R - 1], R = nR;
                    // cout << b << endl;
                }
                else{
                    int nL = tact(L, b, dir), spt = x[R] - x[nL];
                    // cout << "nL : " << nL << ' ' << L << ' ' << R << endl;
                    cc = (L == nL ? cc + 1 : 0ll);
                        cc++;
                    if(r <= spt){
                        int ind = max(nL + 1, (int)(upper_bound(x + 1, x + n + 1, x[R] - r - 1) - x));
                        if(ind <= L)
                            b += prf[L] - prf[ind - 1];
                        break;
                    }
                    r -= spt, b += prf[L] - prf[nL], L = nL;
                    // cout << b << endl;
                }
                dir ^= 1, srt = 0;
                if(cc == 2)
                    break;
            }
            ans[Q] = b;
        }
        for(int i = 1; i <= q; i++)
            cout << ans[i] << (i == q ? '\n' : ' ');
        // for(int i = 1; i <= q; i++)
        //     cout << ans[i] << ' ';
        // cout << endl;
    }
    return 0;
}