#include <bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN = 5e5 + 5, MAXB = 35, INF = 1e18;
int a[MAXN], s[MAXN], x[MAXN];
int ans[MAXN];
int p1[MAXN][MAXB], m1[MAXN];
int minVal, maxVal, pos;
void remove1(int now, int pos){
    for (int i = pos; i <= m1[now] - 1; i++) p1[now][i] = p1[now][i + 1];
    m1[now]--;
}
void update1(int now){
    minVal = INF;
    for (int i = 1; i <= m1[now]; i++){
        if (s[p1[now][i]] + a[p1[now][i]] < minVal){
            minVal = s[p1[now][i]] + a[p1[now][i]];
            pos = i;
        }
    }
}
int p2[MAXN], m2;
void remove2(int pos){
    for (int i = pos; i <= m2 - 1; i++) p2[i] = p2[i + 1];
    m2--;
}
void update2(){
    maxVal = -INF;
    for (int i = 1; i <= m2; i++){
        if (s[p2[i] - 1] - a[p2[i]] > maxVal){
            maxVal = s[p2[i] - 1] - a[p2[i]];
            pos = i;
        }
    }
}
vector<tuple<int, int, int>> vec[MAXN];
signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c, T;
    cin >> c >> T;
    while (T--){
        int n, q;
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
        for (int i = 1; i <= n; i++) cin >> x[i];
        for (int i = 1; i <= n + 1; i++) vec[i].clear();
        for (int i = 1; i <= q; i++){
            int b, y, r;
            cin >> b >> y >> r;
            ans[i] = b;
            int p = upper_bound(x + 1, x + n + 1, y) - x;
            r -= x[p] - y;
            vec[p].push_back({b, r, i});
        }
        int B = 30;
        minVal = INF, maxVal = -INF, pos = 0;
        m1[0] = 0;
        for (int i = 1; i <= n; i++){
            if (i == 1) continue;
            m1[i] = m1[i - 1];
            for (int j = 1; j <= m1[i]; j++) p1[i][j] = p1[i - 1][j];
            if (m1[i] < B){
                p1[i][++m1[i]] = i - 1;
                update1(i);
            }else if (s[i - 1] + a[i - 1] >= minVal){
                remove1(i, pos);
                p1[i][++m1[i]] = i - 1;
                update1(i);
            }
        }
        m2 = 0;
        for (int i = n; i >= 1; i--){
            if (m2 < B){
                p2[++m2] = i;
                update2();
            }else if (s[i - 1] - a[i] <= maxVal){
                remove2(pos);
                p2[++m2] = i;
                update2();
            }
            for (int j = 0; j < vec[i].size(); j++){
                int b = get<0>(vec[i][j]), r = get<1>(vec[i][j]), id = get<2>(vec[i][j]);
                if (r == 0){
                    if (b >= a[i]) b += a[i];
                    ans[id] = b;
                    continue;
                }
                int pl = m1[i], pr = m2, p = i, lstl = i, lstr = i - 1;
                int cnt = 0;
                bool flag = true;
                while (r > 0 && cnt <= 2){
                    if (flag){
                        if (!pr || x[p2[pr]] - x[p] > r) break;
                        r -= x[p2[pr]] - x[p];
                        p = p2[pr];
                        b += s[p2[pr] - 1] - s[lstr];
                        if (b < a[p2[pr]]){
                            flag = false;
                            lstr = p2[pr] - 1;
                            cnt++;
                        }else{
                            b += a[p2[pr]];
                            lstr = p2[pr];
                            pr--;
                            cnt = 0;
                        }
                    }else{
                        if (!pl || x[p] - x[p1[i][pl]] > r) break;
                        r -= x[p] - x[p1[i][pl]];
                        p = p1[i][pl];
                        b += s[lstl - 1] - s[p1[i][pl]];
                        if (b < a[p1[i][pl]]){
                            flag = true;
                            lstl = p1[i][pl] + 1;
                            cnt++;
                        }else{
                            b += a[p1[i][pl]];
                            lstl = p1[i][pl];
                            pl--;
                            cnt = 0;
                        }
                    }
                }
                if (cnt <= 2){
                    if (flag){
                        int nxt = upper_bound(x + 1, x + n + 1, x[p] + r) - x - 1;
                        if (nxt > lstr) b += s[nxt] - s[lstr]; 
                    }else{
                        int nxt = lower_bound(x + 1, x + n + 1, x[p] - r) - x;
                        if (nxt < lstl) b += s[lstl - 1] - s[nxt - 1];
                    }
                }
                ans[id] = b;
            }
        }
        for (int i = 1; i <= q; i++){
            cout << ans[i] << ' ';
        }
        cout << '\n';
    }
    return 0;
}