#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF = 1e18;
string s, ss;
int c, t;
ll a, b, ans, mid;
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		ans = INF;
		cin >> a >> b;
		if(a == b){
			cout << a << '\n';
			continue;
		}
		if(abs(a - b) == 1){
			cout << (a * b) << '\n';
			continue;
		}
		mid = max(a, b);
		for(ll i = 1; i <= mid; i++){
			ll ml =  __gcd(a, b);
			ll ac = a / ml, bc = b / ml;
			ans = min(ans, (ac * bc * ml));
			a++;
			b++;
		}
		cout << ans << '\n';
	}
	return 0;
}
