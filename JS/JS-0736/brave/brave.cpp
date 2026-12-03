#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;
const int inf = 1e9 + 7;
int c, t, n, q;
int pos[N], w[N], a[N];
const int d[2] = {-1, 1};
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for(int i = 1; i <= n; i++) cin >> a[i];
        for(int i = 1; i <= n; i++) cin >> pos[i];
        while(q--){
            for(int i = 1; i <= n; i++) w[i] = a[i];
            pos[0] = -inf, pos[n + 1] = pos[n + 2] = inf;
            int b, y, r;
            cin >> b >> y >> r;
            int now = 0;
            for(int i = 1; i <= n; i++)
                if(y > pos[i] && y < pos[i + 1]){
                    now = i;
                    break;
                }
            if(now == n || (b < w[now] && b < w[now + 1])){
                cout << b << " ";
                continue;
            }
            int s = 1, prv = y;
            while(1){
                while(1){
                    now += d[s];
                    r -= abs(pos[now] - prv);
                    prv = pos[now];
                    if(r < 0) break;
                    if(b >= w[now]){
                        b += w[now];
                        w[now] = 0;
                    }else{
                        s ^= 1;
                        break;
                    }
                    if(now == n + 1 || now == 0) break;
                }
                if(r < 0 || now < 0 || now > n) break;
            }
            cout << b << " ";
        }
        cout << "\n";
    }
    return 0;
}
