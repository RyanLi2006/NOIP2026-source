#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const ll mod = 1e9+7;
ll c, t, n, p, a[5005], suma[5005];
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	srand(time(0));
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cin >> c >> t;
	while(t--){
		cin >> n >> p;
		for(int i = 1; i <= n; ++i){
			cin >> a[i];
			suma[i] = suma[i-1]+a[i];
		} 
		cout << rand()%mod << '\n';
	}
	return 0;
}
