#include <iostream>
#define fi first
#define se second
#define lowbit(x) (x & -(x))
using namespace std;
typedef long long ll;
typedef pair <int, int> pll;
const ll inf = 0x3f3f3f3f3f3f3f3f;
int c, t;
ll a, b;
void solve(){
	cin >> a >> b;
	if(a == b){ cout << a << "\n"; return ; }
	if(a > b) swap(a, b);
	ll g = b - a, s = inf;
	for(int i = 1; i * i <= g; i++){
		if(g % i != 0) continue ;
		ll k = i;
		ll t = (a + k - 1) / k;
		t = t * k - a;
		s = min(s, (a + t) / k * (b + t));
		k = g / i;
		t = (a + k - 1) / k;
		t = t * k - a;
		s = min(s, (a + t) / k * (b + t));
	}
	cout << s << "\n";
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while(t--){
		solve();
	}
	return 0;
}
