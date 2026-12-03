#include<bits/stdc++.h>
#define int long long

using namespace std;

const int MAXN = 1e6 + 1, MOD = 1e9 + 7;

int testnum, T, n, p, a[MAXN], ans;
map<vector<int>, bool> mp;
vector<int> tmp;
int ksm(int a, int b) {
    int res = 1;
    while(b) {
        if(b % 2) {
            res = res * a % MOD;
        }
        a = a * a % MOD;
        b /= 2;
    }
    return res;
}
void dfs(vector<int> tmp) {
    if(mp.count(tmp)) {
        return;
    }
    int sum = 0;
    for(int i = 1; i <= n; i++) {
        sum += tmp[i];
    }
    ans = (ksm(p, sum) + ans) % MOD;
    mp[tmp] = true;
    vector<int> nt;
    nt = tmp;
    for(int i = 1; i <= n; i++) {
        for(int j = i; j <= n; j++) {
            for(int k = i; k <= j; k++) {
                nt = tmp;
                for(int l = i; l <= j; l++) {
                    nt[l] = k;
                }
                dfs(nt);
            }
        }
    }
}

signed main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> testnum >> T;
    while(T--) {
        ans = 0;
        tmp.clear();
        mp.clear();
        cin >> n >> p;
        tmp.push_back(0);
        for(int i = 1; i <= n; i++) {
            cin >> a[i];
            tmp.push_back(a[i]);
        }
        dfs(tmp);
        cout << ans << "\n";
    }
    return 0;
}