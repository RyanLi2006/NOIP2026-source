#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
using ll = long long;

int main(){
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ll c, t;
	cin >> c >> t;
	while(t--){
		ll tmpa, tmpb;
		cin >> tmpa >> tmpb;
		ll a = min(tmpa, tmpb), b = max(tmpa, tmpb);
		
		ll ans = 0;
		for(ll i = 0; i <= b * a; i++){
			if((b + i) % (a + i) == 0){
				ans = b + i;
				break;
			}
		}
		cout << ans << endl;
	}
	return 0;
}
