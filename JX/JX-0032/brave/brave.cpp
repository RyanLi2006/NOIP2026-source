#include <bits/stdc++.h>
#define gc getchar
using namespace std;
using ll = long long;
using PII = pair<int, int>;
const int N = 5e5 + 5;
int C, T;
int n, q;
ll a[N], x[N]; //monster's damage and position
ll b[N], y[N]; //little Z's damage and position
ll r[N], sum[N], f[N]; //game time
map<int, vector<int>> B;
void solve(){
    cin >> n >> q;
    for (int i = 1; i <= n; i ++ ) cin >> a[i];
    for (int i = 1; i <= n; i ++ ) cin >> x[i];
    for (int i = 1; i <= q; i ++ )
        cin >> b[i] >> y[i] >> r[i];
    if (C == 0 || C == 1 || C == 2 || C == 4 || C == 5 || C == 6) {//sp A
        for (int i = 1; i <= q; i ++ ) {
            int cur = 0;
            stack<int> st[2];
            if (y[i] > x[n]) {
                cout << b[i] << ' ';
                continue;
            }
            int it = lower_bound(x + 1, x + n + 1, y[i]) - x;
            for (int i = 1; i < it; i ++ ) st[1].push(i);
            for (int i = n; i >= it; i -- ) st[0].push(i);
            ll R = r[i], pos = y[i], att = b[i];
            while (R > 0) {
                bool flag = false, ed = false;
                while (st[cur].size()) {
                    R -= abs(pos - x[st[cur].top()]);
                    if (R < 0) { ed = true; break; }
                    pos = x[st[cur].top()];
                    if (att < a[st[cur].top()]) break;
                    att += a[st[cur].top()];
                    st[cur].pop();
                    flag = true;
                }
                if (ed || !st[cur].size()) break;
                cur ^= 1;
                while (st[cur].size() && att >= a[st[cur].top()]) {
                    R -= abs(pos - x[st[cur].top()]);
                    if (R < 0) { ed = true; break; }
                    pos = x[st[cur].top()];
                    if (att < a[st[cur].top()]) break;
                    att += a[st[cur].top()];
                    st[cur].pop();
                    flag = true;
                    
                }
                if (ed || !st[cur].size()) break;
                cur ^= 1;
                if (!flag) break;
            }
            cout << att << ' ';
        }
    } else for (int i = 1; i <= q; i ++ ) cout << b[i] << ' ';
    cout << '\n';
}
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> C >> T;
    int kkk = 0;
    while (T -- ) solve();
    return 0;
}