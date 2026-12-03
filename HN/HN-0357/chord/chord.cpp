#include<bits/stdc++.h>
#define int long long

using namespace std;

const int MAXX = 1e5 + 5;

int op, t, x, y, zrr, ans, num[MAXX], tot, sum[MAXX];

void dfs(int now, int w){
    if(now == tot + 1){
        // cout << w << '\n';
        int tmp = x + (x % w == 0 ? 0 : w - x % w);
        ans = min(ans, tmp * (tmp + zrr) / w);
        return;
    } for(int i = 0, xyz = 1; i <= sum[now]; i++) dfs(now + 1, w * xyz), xyz *= num[now];
}

signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> op >> t;
    // cout << "asdad" << '\n';
    while(t--){
        cin >> x >> y; ans = x * y / __gcd(x, y);
        if(x > y) swap(x, y);
        zrr = abs(x - y);
        int tmp = zrr; tot = 0;
        if(tmp == 0) cout << x << '\n';
        else if(tmp == 1) cout << ans << '\n';
        else{
            for(int i = 2; i * i <= tmp; i++){
                if(tmp % i == 0){
                    // cout << tmp << " " << i << '\n';
                    tot++, num[tot] = i, sum[tot] = 0;
                    while(tmp % i == 0) sum[tot]++, tmp /= i;
                }
            } if(tmp) num[++tot] = tmp, sum[tot] = 1;
            // for(int i = 1; i <= tot; i++) cout << num[i] << " " << sum[i] << '\n';
            dfs(1, 1);
            cout << ans << '\n';
        }
    }
    return 0;
}