#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, T;
int pic(int a, int i){
	return (a%i)?(1+a/i)*i:a;
}
void solve(){
	int a, b, ans = 1e18;
	cin >> a >> b;
	if(a > b) swap(a, b);
	int k = b - a;
	for(int i = 1; i * i <= k; i++){
		if(k % i == 0){
			int l, r;
			l = pic(b, i);
			r = l - k;
			ans = min(ans, l * r / __gcd(l, r));
			l = pic(b, k / i);
			r = l - k;
			ans = min(ans, l * r / __gcd(l, r));
		}
	}
	if(a == b)ans = a;
	cout << ans << "\n";
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> T;
	while(T--){
		solve();
	}
	
} 
