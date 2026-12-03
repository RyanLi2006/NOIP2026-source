#include <bits/stdc++.h>
#define rep(i,l,r) for(int i = l; i <= r; i++)
#define int long long
using namespace std;

int a, b, c, t;
int y, del;
int xx1, xx2;

int solve(int gcd){
    int andel = del / gcd;
    int jx1 = (a - 1) / gcd + 1;
    int jx2 = (b - 1) / gcd + 1;
    int rx1, rx2;
    if(jx1 <= jx2){
        rx1 = jx1;
        rx2 = jx1 + andel;
    } else {
        rx2 = jx2;
        rx1 = jx2 + andel;
    }
    return (gcd * rx1) * (rx2);
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        del = abs(a - b);
        if(del == 0){
            cout << a << "\n";
        } else {
            int res = LONG_LONG_MAX;
            rep(i,1,(int)sqrtl(del)+1){
                if((del % i) == 0){
                    res = min(res, solve(i));
                    res = min(res, solve(del / i));
                }
            }
            cout << res << "\n";
        }
    }

    return 0;
}