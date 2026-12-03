#include<bits/stdc++.h>
using namespace std;
#define LL long long
#define fi first
#define se second
#define File(s) freopen(s".in","r",stdin); freopen(s".out","w",stdout);
#define IOS ios::sync_with_stdio(false); cin.tie(0),cout.tie(0)
LL a,b;
LL gcd(LL a, LL b){
	if(b == 0) return a;
	return gcd(b,a%b);
}
void solve(){
	cin >> a >> b;
	if(a < b) swap(a,b);
	LL ans = 0;
	ans = a / gcd(a,b) * b;
	LL c = a - b;
	if(a == b){
		cout << ans << "\n";
		return ;
	}
	for(LL i=1;i*i<=c;i++){
		if(c % i == 0){
			LL g = i;
			LL x = (b + g - 1) / g * g - b;
			ans = min(ans,(a + x) / g * (b + x));
			g = c / i;
			x = (b + g - 1) / g * g - b;
			ans = min(ans,(a + x) / g * (b + x));
		}
	}
	cout << ans << "\n";
}
int main(){
	IOS;
	File("chord");
	int c,T;
	cin >> c >> T;
	while(T -- )
		solve();
	return 0;
}