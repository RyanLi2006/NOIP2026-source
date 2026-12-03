#include <bits/stdc++.h>
#define int long long

using namespace std;

inline int gcd(int a, int b){
    while (b != 0){
        int t = a % b;
        a = b;
        b = t;
    }
    return a;
}

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t, a, b, dt, ans;
    cin >> c >> t;
    while (t--){
        cin >> a >> b;
        ans = a * b / gcd(a, b);
        if (a > b) swap(a, b);
        dt = b - a;
        //cout << a << " " << b << " " << ans << "\n";
        if (dt % a == 0){
        } else if (dt > a){
            int chun = 2, chu = 1;
            while ((dt / chun) >= a){
                if (dt % chun == 0) chu = chun;
                chun++;
            }
            dt /= chu;
            b += (dt - a);
            a += (dt - a);
            ans = min(ans, a * b / gcd(a, b));
            //cout << a << " " << b << " " << dt << "\n";
        } else {
            //dt = a % dt
            //cout << a << " " << b << " " << dt << " " << dt - (a % dt) << " " << gcd((a + dt - (a % dt)), dt) << '\n';
            ans = min(ans, (a + dt - (a % dt)) * (b + dt - (a % dt)) / gcd((a + dt - (a % dt)), (b + dt - (a % dt))));
            //int dtn = dt, chun = 2, chu = 1;
            //while ((dtn / chun) >= 1){
            //    if (dtn % chun == 0){
            //        //cout << "cn";
            //        chu = chun;
            //        dt = dtn / chun;
            //        ans = min(ans, (a + a % dt) * (b + a % dt) / gcd((a + a % dt), (b + a % dt)));
            //    }
            //    chun++;
            //}
        }
        cout << ans << "\n";
    }
    return 0;
}
