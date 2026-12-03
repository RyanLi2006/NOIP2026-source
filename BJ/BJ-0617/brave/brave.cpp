#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;
int c, t, n, p[N], pre[N], sub[N], lst[N], nxt[N], q;
pair<int, int> mons[N];
int solve(int L, int R, int b, bool dir) {
    if(dir == 1) {
        int now = R;
        while(b + p[now - 1] - p[R - 1] >= mons[now].first) now = sub[now];
        return now;
    }
    else {
        int now = L;
        while(b + p[L] - p[now] >= mons[now].first) now = pre[now];
        return now;
    }
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> c >> t;
    while(t--) {
        cin >> n >> q;
        for(int i = 0; i <= n + 1; i++) sub[i] = -1, pre[i] = -1, nxt[i] = -1, lst[i] = -1;
        p[0] = 2e15;
        for(int i = 1; i <= n; i++) cin >> mons[i].first, p[i] = p[i - 1] + mons[i].first;
        p[n + 1] = p[n] + 2e15;
        for(int i = 1; i <= n; i++) cin >> mons[i].second;
        mons[0] = {2e15, -2e15}; mons[n + 1] = {2e15, 2e15};
        stack<int> s1;
        for(int i = 1; i <= n + 1; i++) {
            while(!s1.empty() && p[i - 1] - p[s1.top() - 1] + mons[s1.top()].first < mons[i].first)
                sub[s1.top()] = i, s1.pop();
            s1.push(i);
        }
        stack<int> s2;
        for(int i = n; i >= 0; i--) {
            while(!s2.empty() && p[s2.top()] - p[i] + mons[s2.top()].first < mons[i].first)
                pre[s2.top()] = i, s2.pop();
            s2.push(i);
        }
        vector<int> v; v.clear();
        for(int i = 1; i <= n; i++) if(sub[i] != -1 && lst[sub[i]] == -1) lst[sub[i]] = i;
        for(int i = n; i >= 1; i--) if(pre[i] != -1 && nxt[pre[i]] == -1) nxt[pre[i]] = i;
        for(int i = 0; i <= n + 1; i++) v.push_back(mons[i].second);
        while(q--) {
            int b, y, r, L, R; cin >> b >> y >> r;
            R = upper_bound(v.begin(), v.end(), y) - v.begin();
            L = R - 1; bool dir = 1, havedo = 0; int cnt = 0;
            while(r) {
                int x = solve(L, R, b, dir);
                if(dir == 1) {
                    int dist = v[x] - (havedo == 0 ? y : v[L]);
                    if(dist >= r) {
                        int now = (havedo == 0 ? y : v[L]) + r, Rlst = R;
                        R = min(x, (int)(upper_bound(v.begin(), v.end(), now) - v.begin()));
                        b += max(0ll, p[R - 1] - p[Rlst - 1]);
                        r = 0;
                    }
                    else {
                        int Rlst = R; R = x;
                        b += p[R - 1] - p[Rlst - 1];
                        r -= dist; dir = 0;
                        if(Rlst == R) cnt++;
                        else cnt = 0;
                    }
                    havedo = 1;
                }
                else {
                    int dist = (havedo == 0 ? y : v[R]) - v[x];
                    if(dist >= r) {
                        int now = (havedo == 0 ? y : v[R]) - r, Llst = L;
                        L = max(x, (int)(lower_bound(v.begin(), v.end(), now) - v.begin() - 1));
                        b += max(0ll, p[Llst] - p[L]);
                        r = 0;
                    }
                    else {
                        int Llst = L; L = x;
                        b += p[Llst] - p[L];
                        r -= dist; dir = 0;
                        if(Llst == L) cnt++;
                        else cnt = 0;
                    }
                    havedo = 1;
                }
                if(cnt >= 2) break;
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
}
