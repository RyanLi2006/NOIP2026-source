#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cmath>
using namespace std;
typedef long long ll;
const ll INF = 9e18;

void work(){
	ll a,b;
	cin >> a >> b;
	if(a == b){
		cout << a << "\n";
		return ;
	}
	ll tmp = abs(a - b),ans = INF;
	for(ll i = 1;i <= tmp / i;i++){
		if(tmp % i == 0){
			ll x = (a + i - 1) / i * i - a;
			ans = min(ans,(a + x) / i * (b + x));
			if(tmp / i != i){
				ll x = (a + (tmp / i) - 1) / (tmp / i) * (tmp / i) - a;
				ans = min(ans,(a + x) / (tmp / i) * (b + x));
			}
		}
	}
	cout << ans << "\n";
	return ;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	ll id,T;
	cin >> id >> T;
	while(T--) work();
	return 0;
}