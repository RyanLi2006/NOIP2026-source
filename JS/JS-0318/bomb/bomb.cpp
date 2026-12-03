#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
const int N = 5 * 1e5 + 10;

int c, T;
int n, q;
int a[N], b[N];
// int b, y, r;
int ans;
vector<int> g[N];

void workA(){
    cin >> n >> q;
    for(int i = 1; i <= n; i ++){
        cin >> a[i] >> b[i];
    }
    for(int i = 1; i < n; i ++){
        int u, v;
        cin >> u >> v;
        g[u].push_back(v); g[v].push_back(u);
    }
    while(q --){
        int w, r;
        cin >> w >> r;
    }
}

void workB(){
    cin >> n >> q;
    for(int i = 1; i <= n; i ++){
        cin >> a[i] >> b[i];
    }
    for(int i = 1; i < n; i ++){
        int u, v;
        cin >> u >> v;
        // g[u].push_back(v); g[v].push_back(u);
    }
    sort(a + 1, a + 1 + n);
    while(q --){
        int w, r;
        cin >> w >> r;
        // int ans = max(0ll, n - w);
        // ans *= a[1];
        int ans = 0;
        if(n > w) ans = a[n - w];
        cout << ans << ' ';
    }
}

signed main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    cin.tie(0);
    ios::sync_with_stdio(false);
    cin >> c >> T;
    if(c == 15 || c == 16){
        workA();
        return 0;
    }
    if(c == 17 || c == 18 || c == 0){
        while(T --){
            workB();
            cout << endl;
        }
        return 0;
    }
    return 0;
}
/*

g++ a.cpp -o a -O2 -std=c++14 -Wall -Wextra; ./a

ulimit -s xxx * 1024

shuang zhi zhen
bing cha ji
dan diao zhan
hua dong chuang kou
kuai su mi

nya.

*/