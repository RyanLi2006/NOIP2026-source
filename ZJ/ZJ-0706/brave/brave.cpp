#include <bits/stdc++.h>
using namespace std;

#define ll long long
const int N = 5e5 + 5;
int n, m, q;
ll dmg[N], pos[N], pre[N], suf[N];
ll st1[20][N], st2[20][N];

void solve(){
    cin >> n >> q; m = __lg(n);
    for (int i = 1; i <= n; i ++ ) cin >> dmg[i], pre[i] = pre[i - 1] + dmg[i];
    for (int i = 1; i <= n; i ++ ) cin >> pos[i]; suf[n + 1] = 0;
    for (int i = n; i >= 1; i -- ) suf[i] = suf[i + 1] + dmg[i], st1[0][i] = dmg[i] - pre[i - 1], st2[0][i] = dmg[i] - suf[i + 1];
    for (int j = 1; j <= m; j ++ ){
        for (int i = n - (1 << j) + 1; i >= 1; i -- ){
            st1[j][i] = max(st1[j - 1][i], st1[j - 1][i + (1 << j - 1)]);
            st2[j][i] = max(st2[j - 1][i], st2[j - 1][i + (1 << j - 1)]);
        }
    }
    
    while (q -- ){
        ll myd, mp, tim;
        cin >> myd >> mp >> tim;
        if (mp > pos[n]){
            cout << myd << " \n"[q == 0];
            // cout << "special1\n";
            continue;
        }
        {
            int x = lower_bound(pos + 1, pos + n + 1, mp) - pos;
            if (tim < pos[x] - mp){
                cout << myd << " \n"[q == 0];
                // cout << "special2\n";
                continue;
            }
            tim -= pos[x] - mp;
            mp = x;
        }
        
        int l = mp, r = mp - 1, dir = 1;
        while (1){
            if (r == n) break;
            if (myd >= dmg[r + 1]){
                int tor = r;
                for (int _ = m; _ >= 0; _ -- ) if (tor + (1 << _) <= n && myd - pre[r] >= st1[_][tor + 1]) tor += (1 << _);

                if (tor == n || tim < pos[tor + 1] - pos[mp]){
                    ll lstp = pos[mp] + tim;
                    int qwq = upper_bound(pos + mp, pos + n + 1, lstp) - pos - 1;
                    if (qwq >= r) myd += pre[qwq] - pre[r];
                    break;
                }
                myd += pre[tor] - pre[r];
                tim -= pos[tor + 1] - pos[mp];
                r = tor, mp = tor + 1;
            }
            else{
                if (l == 1 || myd < dmg[l - 1]) break;
            }

            if (l == 1) break;
            if (myd >= dmg[l - 1]){
                int tol = l;
                for (int _ = m; _ >= 0; _ -- ) if (tol - (1 << _) >= 1 && myd - suf[l] >= st2[_][tol - (1 << _)]) tol -= (1 << _);
                
                if (tol == 1 || tim < pos[mp] - pos[tol - 1]){
                    ll lstp = pos[mp] - tim;
                    int x = lower_bound(pos + 1, pos + mp + 1, lstp) - pos;
                    if (x <= l) myd += pre[l - 1] - pre[x - 1];
                    break;
                }
                myd += pre[l - 1] - pre[tol - 1];
                tim -= pos[mp] - pos[tol - 1];
                l = tol, mp = tol - 1;
            }
            else{
                if (r == n || myd < dmg[r + 1]) break;
            }
        }
        cout << myd << " \n"[q == 0];
        // cout << "\n";
    }
    // cout << "\n";
}

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    int ___c, T; cin >> ___c >> T;
    while (T -- ) solve();
}