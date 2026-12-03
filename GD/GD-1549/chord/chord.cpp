#include <bits/stdc++.h>
using namespace std;
long long c, t;
long long a, b;
long long diff;
long long ans;
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);

    cin >> c >> t;
    while(t--){
        ans = 1e18;
        cin >> a >> b;

        diff = abs(a - b);

        if(diff == 0){
            cout << a << "\n";
            continue;
        }
        for(long long i = 1; i * i <= diff; i++){
            if(diff % i != 0){
                continue;
            }

            long long gcdd, na, nb;

            gcdd = i;
            na = ((a + gcdd - 1) / gcdd) * gcdd, nb = ((b + gcdd - 1) / gcdd) * gcdd;
            ans = min(ans, na * nb / gcdd);
            
            gcdd = diff / i;
            na = ((a + gcdd - 1) / gcdd) * gcdd, nb = ((b + gcdd - 1) / gcdd) * gcdd;
            ans = min(ans, na * nb / gcdd);
        }

        cout << ans << "\n";
    }
}