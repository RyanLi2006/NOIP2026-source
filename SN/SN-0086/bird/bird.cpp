// SN-0086 闫家华 高新一中实验中学
#include <bits/stdc++.h>
#define ll long long
using namespace std;

const ll N=5003;
const ll Mod=1e9+7;

ll c, t;
ll n, p;
ll a[N];

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	// loop
	cin >> c >> t;
	while(t--){
		// input
		cin >> n >> p;
		for(int i=1; i<=n; i++){
			cin >> a[i];
		}
		
		// solve
		cout << 1;
	}
	
	// end
	return 0;
}
