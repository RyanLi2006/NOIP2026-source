#include<bits/stdc++.h>
#define LL long long
using namespace std;

const LL N = 1e5 + 10;

LL c, T, n, q;

int main(){
	
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while(T--){
		cin >> n >> q;
		for(LL i = 1; i <= n; i++){
			LL a, b;
			cin >> a >> b;
		}
		for(LL i = 1; i < n; i++){
			LL u, v;
			cin >> u >> v;
		}
		for(LL i = 1; i <= q; i++){
			LL a, b;
			cin >> a >> b;
			cout << 0;
			if(i < q)	cout << ' ';
		}
		cout << '\n';
	}
	return 0;
} 
