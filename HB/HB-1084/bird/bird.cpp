#include<bits/stdc++.h>
using namespace std;
int mod = 1e9 + 7;
int a[5050];
int sum[5050];
int Log[5050];
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t--){
        int n, p; long long ans = 0;
        cin >> n >> p;
        Log[0] = 1;
        for(int i = 1; i <= n * n; i++) Log[i] = Log[i - 1] * p % mod;
        for(int i = 1; i <= n; i++) cin >> a[i];
        for(int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
        for(int len = 1; len <= n; len++){
            for(int l = 1; l + len - 1 <= n; l++){
                int r = l + len - 1;
                for(int k = l; k <= r; k++){
                    if(k == a[r + 1]) continue;
                    ans = (ans + Log[sum[n] - sum[r] + sum[l - 1] + (r - l + 1) * k]) % mod;
                }
            }
        }
        cout << ans << "\n";
    }
    return 0;
}
