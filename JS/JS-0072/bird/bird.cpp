#include<bits/stdc++.h>
using namespace std;

#define int long long
#define mod 1000000007

int fstp(int x, int y){
    int ret = 1;
    while(y){
        if(y & 1)
            ret = ret * x % mod;
        x = x * x % mod, y /= 2;
    }
    return ret;
}

int c, t, n, p, res, a[5010], v[5010];

void run(int x){
    if(x == n + 1){
        int ok = 1, sum = 0;
        for(int i = 1; i <= n; i++){
            sum += v[i];
            if(v[i] == 0 && a[i] != 0){
                ok = 0;
                break;
            }
            if(v[i] != 0 && v[i] != i && v[i] != a[i] && (v[v[i]] == i || v[v[v[i]]] == i)){
                ok = 0;
                break;
            }
        }
        if(ok)
            res = (res + fstp(p, sum)) % mod;
        return;
    }
    for(int i = 0; i <= n; i++)
        v[x] = i, run(x + 1);
}

signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> p;
        for(int i = 1; i <= n; i++)
            cin >> a[i];
        run(1), cout << res << endl;
    }
    return 0;
}