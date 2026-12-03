#include<iostream>
#include<algorithm>

using namespace std;
typedef long long ll;

int c, t, a, b; ll ans;

void check(int x){
	ll na = (a+x-1)/x*x;
	ll nb = b+(na-a);
	ans = min(ans, na*nb/ __gcd(na, nb));
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t--){
		cin >> a >> b; ans = (ll)a*b / __gcd(a, b);
		if(a == b){
			cout << a << '\n';
			continue;
		}
		if(a > b) swap(a, b);
		for(int i = 1; i*i <= b-a; i++){ 
			if((b-a) % i == 0){
				check(i);
				check((b-a)/i);	
			}
		}
		cout << ans << '\n'; 
	}
	return 0;
}
