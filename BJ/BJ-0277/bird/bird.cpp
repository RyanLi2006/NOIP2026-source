#include <iostream>
using namespace std;
#define int long long
int mod = 1e9 + 7;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin >> c >> t;
    for (int i = 1;i <= t;i++){
        int n,p;
        cin >> n >> p;
        int x;
        for (int i = 1;i <= n;i++){
            cin >> x;
            ans = ans + (i - 1) * (n - i) % mod;
            ans %= mod;
        }
        cout << ans << "\n";
    }
}