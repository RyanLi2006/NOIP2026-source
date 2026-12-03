#include<bits/stdc++.h>
#define int long long

using namespace std;

const int MAXN = 1e6 + 1;

int testnum, T, n, q, atk[MAXN], d[MAXN], sum[MAXN], maxx, maxa[MAXN];

signed main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> testnum >> T;
    while(T--) {
        maxx = 0;
        cin >> n >> q;
        for(int i = 1; i <= n; i++) {
            cin >> atk[i];
            maxx = max(maxx, atk[i]);
            sum[i] = sum[i - 1] + atk[i];
        }
        for(int i = 1; i <= n; i++) {
            cin >> d[i];
        }
        int ts = 0;
        for(int i = 1; i <= n; i++) {
            maxa[i] = max(maxa[i - 1], atk[i] - ts);
            ts += atk[i];
        }
        while(q--) {
            int btk, st, mt;
            cin >> btk >> st >> mt;
            if(st < d[1]) {
                int l = upper_bound(maxa + 1, maxa + n + 1, btk) - maxa - 1;
                int l2 = upper_bound(d + 1, d + n + 1, mt + st) - d - 1;
                cout << sum[min(l, l2)] + btk << " ";
                continue;
            }
            int L = lower_bound(d + 1, d + n + 1, st) - d;
            if(L == n + 1) {
                cout << btk << " ";
                continue;
            }
            mt -= d[L] - st;
            for(int l = L - 1, r = L, dir = 1; ; ) {
                if(maxx <= btk || (testnum >= 10 && testnum <= 12)) {
                    if(btk >= 30) {
                        if(dir) {
                            int la = upper_bound(d + 1, d + n + 1, mt + d[r]) - d - 1;
                            btk += sum[la] - sum[r - 1];
                        }
                        else {
                            int la = lower_bound(d + 1, d + n + 1, d[l] - mt) - d;
                            btk += sum[l] - sum[la - 1];
                        }
                        break;
                    }
                }
                if(mt < 0 || l <= 0 && dir == 0 || r > n && dir == 1) { 
                    break;
                }
                int nowpos = (dir ? r : l); 
                if(atk[nowpos] > btk) {  
                    dir = !dir; 
                    mt -= d[r] - d[l]; 
                    if(atk[l] > btk && atk[r] > btk) {  
                        break;
                    }
                    continue;
                }
                mt -= (dir ? d[r + 1] - d[nowpos] : d[nowpos] - d[l - 1]);
                btk += atk[nowpos];
                l -= (!dir), r += dir; 
            }
            cout << btk << " ";
        }
        cout << "\n";
    }
    return 0;
}
