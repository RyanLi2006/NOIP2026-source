#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out","w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c, n;
    cin >> c >> n;
    long long x, y;
    for (int i = 1; i <= n; i++){
        cin >> x >> y;
        if (x == y){
            cout << x << endl;
            continue;
        }
        long long ans = x/__gcd(x, y)*y;
        long long z = abs(x-y), xx, yy, zz;
        for (long long j = 1; j*j <= z; j++){
            if (z%j == 0){
                if (j != 1){
                    zz = j-(x%j);
                    xx = x+zz, yy = y+zz;
                    ans = min(ans, xx/__gcd(xx, yy)*yy);
                }
                if (j*j != z){
                    zz = (z/j)-(x%(z/j));
                    xx = x+zz, yy = y+zz;
                    ans = min(ans, xx/__gcd(xx, yy)*yy);
                }
            }
        }
        cout << ans << endl;
    }
    return 0;
}
