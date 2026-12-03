#include <bits/stdc++.h>
#define ll long long
#define FILE(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout)
using namespace std;

const ll mod = 1e9 + 7;

int n;
ll p;
int A[20];
queue<string> q;
set<int> S;

int trans(string st) {
    int res = 0;
    for(int i = n - 1; i >= 0; i--) res = (res * 10) + st[i] - '0';
    return res;
}

string rtrans(int x) {
    string res = "";
    for(int i = 1; i <= n; i++) {
        res += x % 10 + '0';
        x /= 10;
    }
    return res;
}

void solve() {
    S.clear();
    cin >> n >> p;
    string s = "";
    for(int i = 1; i <= n; i++) {cin >> A[i]; s += A[i] + '0';}
    q.push(s);
    while(!q.empty()) {
        string x = q.front();
        S.insert(trans(x));
        q.pop();
        for(int l = 1; l <= n; l++) for(int r = l; r <= n; r++) for(int i = l; i <= r; i++) {
            string tmp = x;
            for(int j = l - 1; j < r; j++) tmp[j] = i + '0';
            if(S.find(trans(tmp)) == S.end()) q.push(tmp);
        }
    }
    ll ans = 0;
    for(int X : S) {
        string x = rtrans(X);
        int tmp = 0;
        for(int i = 0; i < n; i++) tmp += x[i] - '0';
        ll res = 1;
        while(tmp--) (res *= p) %= mod;
        (ans += res) %= mod;
    }
    cout << ans << '\n';
}

int main() {
    FILE("bird");
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int cid, T_T; cin >> cid >> T_T;
    while(T_T--) solve();
    return 0;
}