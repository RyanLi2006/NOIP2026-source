#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define int long long
int a, b;
int calc(int c){
    int k = (b - 1) / c + 1;
    k *= c;
    int d = k - b;
    return (a + d) * (b + d) / __gcd(a + d, b + d);
}
void solve(){
    cin >> a >> b;
    if (a == b){
        cout << a << "\n";
        return ;
    }
    if (a < b) swap(a, b);
    int c = a - b, ans = a * b / __gcd(a, b);
    for (int i = 1;i * i <= c;i++){
        if (c % i == 0){
            ans = min({ans, calc(i), calc(c / i)});
        }
    }
    cout << ans << "\n";
}
signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--){
        solve();
	}
	return 0;
}
