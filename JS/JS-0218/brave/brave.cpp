#include <bits/stdc++.h>
using namespace std;
const int N = 6e5+10;
typedef long long ll;
typedef pair<int, int> pii;
int c, t, n, q, a[N], x[N], nxt[N], pre[N];
int b, y;
ll r;

namespace BL{
void solve(){
    cin >> b >> y >> r;
    int pos = lower_bound(x+1, x+n+1, y) - x;
    if (pos > n){
        cout << b << ' ';
        return;
    }
    ll t = x[pos] - y, ab = b;
    int dir = 1, sta = 0;
    bool hasbeat = false;
    while(t <= r){
        //cout << "In " << pos << " t=" << t << " ab=" << ab << endl;
        if (a[pos] <= ab){
            //cout << "SUCC " << ab << " vs " << a[pos] << endl;
            ab += a[pos];
            int pr = pre[pos];
            int nx = nxt[pos];
            pre[nxt[pos]] = pr;
            nxt[pre[pos]] = nx;
            hasbeat = true;
        } else {
            //cout << "FAIL " << ab << " vs " << a[pos] << endl;
            dir = -dir;
            if (hasbeat){
                sta = 0;
                hasbeat = false;
            } else {
                sta++;
                if (sta == 4){
                    cout << ab << ' ';
                    return;
                }
            }
        }
        //cout << "DBG " << pos << endl;
        if (dir == 1){
            t += x[nxt[pos]] - x[pos];
            pos = nxt[pos];
        } else {
            t += x[pos] - x[pre[pos]];
            pos = pre[pos];
        }
        //cout << "HERE " << pos << " " << t  << endl;
        if (pos == 0 || pos == n + 1){
            cout << ab << " ";
            return;
        }
    }
    cout << ab << ' ';
}
void main() {
    for(int i = 1; i <= q; i++){
        solve();
        for(int j = 1; j <= n; j++){
            nxt[j] = j+1;
            pre[j] = j-1;
        }
    }
    cout << endl;
}
}
namespace C{
ll req[N], sum[N];
void main() {
    for(int i = 1; i <= n; i++){
        sum[i] = sum[i-1] + a[i];
        req[i] = max(a[i] - sum[i - 1], req[i-1]);
        //cout << req[i] << " ";
    }
    //cout << endl;
    for(int i = 1; i <= q; i++){
        int b, y;
        ll r;
        cin >> b >> y >> r;
        r -= x[1] - y;
        int lim = upper_bound(x+1, x+n+1, x[1] + r) - x - 1;
        int lim2 = upper_bound(req +1, req + n + 1, b) - req - 1;
        int ans = min(lim, lim2);
        //cout << "DBG " << lim << " " << lim2 << endl;
        cout << sum[ans] + b << " ";
    }
    cout << endl;
}
}
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for(int i = 1; i <= n; i++){
            cin >> a[i];
            nxt[i] = i+1;
            pre[i] = i-1;
        }
        for(int i = 1; i <= n; i++){
            cin >> x[i];
        }
        x[n+1] = 1e9+1;
        if (c <= 14){
            BL::main();
        }
        if (c >= 15 && c <= 17){
            C::main();
        }
    }
}
