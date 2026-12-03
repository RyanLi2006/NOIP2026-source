#include <bits/stdc++.h>
using namespace std;
#define pii pair<int, int>
const int mod = 1e9 + 7;

int n, p, a[500], b[500], sum;
long long ans;

bool check() {
    int lft[500], rgt[500];
    memset(lft, -1, sizeof lft);
    memset(rgt, -1, sizeof rgt);
    for (int i = 1; i <= n; i++) {
        if (b[i] == a[i])
            continue;
        rgt[b[i]] = i;
    }
    for (int i = n; i > 0; i--) {
        if (b[i] == a[i])
            continue;
        lft[b[i]] = i;
    }
    vector<pii> e;
    for (int i = 1; i <= n; i++)
        if (lft[i] != -1)
            e.push_back({lft[i], rgt[i]});
    sort(e.begin(), e.end());
    priority_queue<int, vector<int>, greater<int> > q;
    for (pii i : e) {
        while (!q.empty() && q.top() < i.first)
            q.pop();
        if (!q.empty() && q.top() < i.second)
            return false;
        q.push(i.second);
    }
    return true;
}

long long power(long long a, int b) {
    long long res = 1;
    while (b) {
        if (b & 1)
            res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}
void dfs(int id) {
    if (id > n) {
        if (check())
            ans = (ans + power(p, sum)) % mod;
        return;
    }
    if (a[id] == 0) {
        b[id] = 0;
        dfs(id + 1);
    }
    for (int i = 1; i <= n; i++) {
        b[id] = i;
        sum += i;
        dfs(id + 1);
        sum -= i;
    }
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int C, T;
    cin >> C >> T;
    while (T--) {
        cin >> n >> p;
        ans = 0;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        dfs(1);
        cout << ans << '\n';
    }
    return 0;
}