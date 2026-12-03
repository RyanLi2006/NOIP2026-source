#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll c, t, a, b, k;
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a > b) swap(a, b);
		k = abs(b-a);
		if(a == b || b%a == 0){
			cout << a*b << '\n';
			continue;
		}
		if(k == 1){
			cout << a*b << '\n';
			continue;
		}
		ll na = a+k-(a%k), nb = b+k-(b%k);
		cout << nb << '\n';
	}
	return 0;
}
