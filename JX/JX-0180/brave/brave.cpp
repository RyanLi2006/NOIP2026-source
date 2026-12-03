#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 2e3 + 10;
int c, T;
int n, q;
int a[N], x[N];
bool vis[N];
void solve(){
    cin >> n >> q;
    for(int i = 1; i <= n; i++) cin >> a[i];
    for(int i = 1; i <= n; i++) cin >> x[i];
    while(q--){
        int b, y; ll r;
        cin >> b >> y >> r;
        int id = upper_bound(x + 1, x + n + 1, y) - x;
        ll sum = b; int dis = 1; int wz = y;
        for(int i = 1; i <= n; i++) vis[i] = false;
        int cnt = 0, lstcnt = 0, tot = 0;
        while(true){
            while(id >= 1 && id <= n && sum >= a[id] && r >= abs(wz - x[id])){
                r -= abs(wz - x[id]);
                if(!vis[id]) sum += a[id], cnt++;
                vis[id] = true;
                wz = x[id];
                id += dis;
            }
            if(id < 1 || id > n || r < abs(wz - x[id])) break;
            if(cnt == lstcnt){
                tot++;
                if(tot > 5) break;
            }else tot = 0;
            lstcnt = cnt;
            dis = -dis;
            r -= abs(wz - x[id]);
            wz = x[id];
            id += dis;
        }
        cout << sum << ' ';
    }
    cout << '\n';
}
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> T;
    while(T--) solve();
    return 0;
}
// diff -w brave.out brave5.ans
