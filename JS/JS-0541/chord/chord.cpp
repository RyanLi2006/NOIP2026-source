#include <bits/stdc++.h>
using namespace std;

#define int long long
const int MAXN = 1e6;
vector <int> p, prime ;
vector <bool> vis(MAXN, 0);

int gcd (int x, int y){
    return y == 0 ? x : gcd(y, x %y);
}

void shai(){

    int cnt = 0;
    for (int i = 2;i < MAXN;i ++){
        if (!vis[i]){
            p[i] = i;
            prime[++cnt] = i;
        }
        for (int j = 1;j <= cnt && prime[j]*i < MAXN;j ++){
            p[i * prime[j]] = prime[j];
            vis[i * prime[j]] = 1;
            //if (i * prime[j] % ] ==- 0){
            //    break;
            //}
        }
    }

}

signed main(){

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    int c, T;
    cin >> c >> T;
    p.assign(MAXN,0);
    prime.assign(MAXN,0);
    shai();
    while (T--){
        int a, b;
        cin >> a >> b;

        int m = abs(a - b);

        if (m == 0){
            cout << a << '\n';
            continue;
        }

        if (m == 1){
            cout << a * b << '\n';
            continue;
        }

        if (a == 1 || b == 1){
            cout << max(a, b) << '\n';
            continue;
        }



        int ans = a/gcd(a, b) * b;
        int cc = (m - a %m) %m;
        ans = min (ans, (a + cc)/gcd(a + cc, b + cc) * (b + cc));

        if (!vis[m]){
            cout << ans << '\n';
            continue;
        }

        for (int i = 2; i < m;i ++){
            if(m %i == 0){
                int x = (i - a %i) %i;
                ans = min (ans, (a + x)/gcd(a + x, b + x) * (b + x));
            }
        }

        cout << ans << '\n';

    }

    return 0;
}
