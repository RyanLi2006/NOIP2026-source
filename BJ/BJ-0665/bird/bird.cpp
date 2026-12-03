#include <bits/stdc++.h>
using namespace std;
const int N = 5005;
const int mod = 1e9 + 7;
vector<int> b;int a[N];
int power(int x,int y) {
    int res = 1;
    while(y) {
        if(y & 1) res = (res * x) % mod;
        x = (x * x) % mod;
        y >>= 1;
    }
    return res;
}
long long ans;
int n,p;
set<vector<int>> s;
void dfs(int stp) {
    if(stp == n+1) {
        s.insert(b);
        return;
    }
    dfs(stp+1);
    for(int x = 1;x <= n;x++) {
        for(int l = 1;l <= x;l++) {
            for(int r = x;r <= n;r ++) {
                for(int i = l;i <= r;i++) b[i] = x;
                bool flg = 1;
                dfs(stp+1);
                for(int i = l;i <= r;i++) b[i] = a[i];
            }
        }
    }

}
int main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t; cin >> c >> t;
    while(t--) {
        ans = 0;
        cin >> n >> p;
        s.clear();
        for(int i = 1;i <= n;i++) cin >> a[i];
        b.resize(n+1);
        for(int i = 1;i <= n;i++) b[i] = a[i];
        dfs(1);
        for(auto i : s) {
            long long cnt = 0;
             for(int x : i){cnt = (cnt + x) % mod;}
             ans = (ans + power(p,cnt)) % mod;
        }

        cout << ans << '\n';
    }
    return 0;
}
