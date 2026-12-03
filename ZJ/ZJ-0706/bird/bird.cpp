#include <bits/stdc++.h>
using namespace std;

const int N = 5e3 + 5, mod = 1e9 + 7;

int n, p;
set <vector <int>> a;
void dfs(vector <int> vec){
    a.insert(vec);
    for (int k = 0; k < n; k ++ ){
        for (int l = 0; l <= k; l ++ ){
            vector <int> tmp = vec;
            for (int j = l; j <= k; j ++ ) tmp[j] = k + 1;
            for (int r = k; r < n; r ++ ){
                tmp[r] = k + 1;
                if (!a.count(tmp)) dfs(tmp);
            }
        }
    }
}

void solve(){
    a.clear();
    cin >> n >> p;

    vector <int> vec(n);
    for (int i = 0; i < n; i ++ ) cin >> vec[i];
    dfs(vec);

    vector <int> pw(n * n + 1);
    pw[0] = 1;
    for (int i = 1; i <= n * n; i ++ ) pw[i] = 1ll * pw[i - 1] * p % mod;
    
    int res = 0;
    for (auto i : a){
        int sum = 0;
        for (int j = 0; j < n; j ++ ) sum += i[j];
        res = (res + pw[sum]) % mod;
    }
    cout << res << "\n";
}

int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    int __c, T; cin >> __c >> T;
    while (T -- ) solve();
}