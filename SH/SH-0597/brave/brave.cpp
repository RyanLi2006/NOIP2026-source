#include <iostream>
#include <cmath>

using namespace std;

typedef long long ll;

ll c, t, n, q, b, y, r;
pair<ll, ll> m[500005];

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 1;i <= n;i++){
			cin >> m[i].first;
		}
		for(int i = 1;i <= n;i++){
			cin >> m[i].second;
		}
		// first weapon   second x
		for(int i = 1;i <= q;i++){
			cin >> b >> y >> r;
			ll cur = 1, move = 1, tsh = 0;
			for(;m[cur].second < y;cur++){}
			while(cur > 0 && cur <= n){
				if(abs(m[cur].second - y) > r){
					break;
				}
				r -= abs(m[cur].second - y);
				y = m[cur].second;
				if(m[cur].first == 0){
					continue;
				}
				if(b < m[cur].first){
					move *= -1;
				}else{
					b += m[cur].first;
					m[cur].first == 0;
				}
				cur += move;
				if(b < m[cur].first && b < m[cur - 1].first){
					break;
				}
			//	cout << cur << " = ";
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}
/*
big#Surprise@26
*/
