#include <bits/stdc++.h>
using namespace std;
const long long mod = 1000000007;
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    long long c,t;
    cin  >> c >> t;
    while(t--){
        long long n,p;
        cin >> n >> p;
        long long ans = 0;
        for(int i = 1; i <= n; i++){
            int x;
            cin >> x;
            for(int j = 1; j <= x; j++){
                ans += p*x%mod;
            }
        }
        cout << ans << endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
