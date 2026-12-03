#include<bits/stdc++.h>
using namespace std;
long long c, t, a, b, ans, k, x;

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a > b) swap(a, b);
		if(b % a == 0){
			ans = b;
			cout << ans << endl;
			continue;
		}	
		if(2 * a < b){
			k = 1;
			while(b - (k + 1) * a > 0){
				if((b - a) % k == 0) ans = (b - a) / k * (k + 1);
				k++;
			}
			cout << ans << endl;
			continue;
		}
		if(b % (b - a) == 0) x = 0;
		else x = (b - a) * (b / (b - a) + 1) - b;
		ans = (a + x) * (b + x) / (b - a);
		cout << ans << endl;
	}
	return 0;
}
