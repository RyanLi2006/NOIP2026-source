#include <bits/stdc++.h>
#define int long long
using namespace std;
int x , y , z , d , ans , tmp;
signed main(){
    freopen("chord.in" , "r" , stdin);
    freopen("chord.out" , "w" , stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int caseid , cases;
    cin >> caseid >> cases;
    while (cases--){
        cin >> x >> y;
        if (x > y) swap(x , y);;
        if (x == y) cout << x << '\n';
        else{
            z = y - x , ans = 0x3f3f3f3f3f3f3f3fll;
            for (int i = 1;i * i <= z;i++){
                if (z % i == 0){
                    d = i;
                    tmp = d - x % d;
                    if (tmp == d) tmp = 0;
                    ans = min(ans , (x + tmp) / d * (y + tmp));

                    d = z / i;
                    tmp = d - x % d;
                    if (tmp == d) tmp = 0;
                    ans = min(ans , (x + tmp) / d * (y + tmp));
                }
            }
            cout << ans << '\n';
        }
    }
    return 0;
}