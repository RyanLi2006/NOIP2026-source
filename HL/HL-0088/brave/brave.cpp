#include <iostream>
using namespace std;
typedef long long ll;
const ll N = 5e5 + 5;

ll c, t;
ll n, q;
struct node{
	ll a, x;
}g[N];

void solve(ll att, ll id, ll t){
	ll l = 1, r = n, start = 0;
	while(l <= r){
		ll mid = (l + r) >> 1;
		if(g[mid].x >= id){
			start = mid;
			r = mid - 1;
		}
		else{
			l = mid + 1;
		}
	}
	ll to = 1, lg = start - 1, rg = start;
	while(t){
		if(att < g[rg].a && att < g[lg].a){
			break;
		}
		if(id > g[n].x){
			break;
		}
		if(to == 1){
			ll cost = g[rg].x - id;
			if(cost > t){
				break;
			}
			t -= cost;
			if(att >= g[rg].a){
				att += g[rg].a;
				id = g[rg].x;
				rg++;
				if(rg > n){
					break;
				}
			}
			else{
				to = 0;
			}
		}
		if(to == 0){
			ll cost = id - g[lg].x;
			if(cost > t){
				break;
			}
			t -= cost;
			if(att >= g[lg].a){
				att += g[lg].a;
				id = g[lg].x;
				lg--;
				if(lg < 1){
					break;
				}
			}
			else{
				to = 1;
			}
		}
	}
	cout << att << " ";
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(ll i = 1; i <= n; i++){
			cin >> g[i].a;
		}
		for(ll i = 1; i <= n; i++){
			cin >> g[i].x;
		}
		for(ll i = 1; i <= q; i++){
			ll b, y, r;
			cin >> b >> y >> r;
			solve(b, y, r);
		}
		cout << "\n";
	}
	return 0;
}
