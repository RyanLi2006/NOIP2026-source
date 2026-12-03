#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 5e5 + 5, mod = 1e9 + 7;
int C0,T;
int a[N],n,p;
map <string, bool> mp;
int pw[N],ans;
void addMod (int &a, int b){
    a = (a + b >= mod ? a + b - mod : a + b);
}
void dfs(){
    string s;
    for (int i = 1; i <= n; i++){
        s += a[i] + '0';
    }
    if (mp[s] == 1) return ;
    else{
        mp[s] = 1;
        int sum = 0;
        for (int i = 1; i <= n; i++) sum += a[i];
        addMod (ans, pw[sum]);
    }
    vector <int> b;
    b.resize(n + 1);
    for (int x = 1; x <= n; x++){
        for (int l = 1; l <= x; l++){
            for (int r = x; r <= n; r++){
                for (int p = 1; p <= n; p++) b[p] = a[p];
                for (int p = l; p <= r; p++) a[p] = x;
                dfs();
                for (int p = l; p <= r; p++) a[p] = b[p];
            }
        }
    }
}
// int d[N];
// int nums[N],nums2[N];
// void dfsout (int k){
//     if (k > n){
//         string s;
//         int sum = 0;
//         for (int i = 1; i <= n; i++) s += d[i] + '0', sum += d[i];
//         nums[sum]++;
//         if (!mp.count (s)) nums2[sum]++;
//         return ;
//     }
//     for (int i = 1; i <= n; i++){
//         d[k] = i;
//         dfsout (k + 1);
//     }
// }
void solve_brute(){
    ans = 0;
    pw[0] = 1;
    for (int i = 1; i <= n * n; i++) pw[i] = 1ll * pw[i - 1] * p % mod;
    dfs();
    cout << ans << '\n';
    // dfsout(1);
    // for (int i = 1; i <= n * n; i++){
    //     cout << i << ':' << nums2[i] << '/' << nums[i] << '\n';
    // }
    mp.clear();
}
void solve(){
    cin >> n >> p;
    for (int i = 1; i <= n; i++) cin >> a[i];
    solve_brute();
}
int main(){
    freopen ("bird.in", "r", stdin);
    freopen ("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> C0 >> T;
    while (T--) solve();
}