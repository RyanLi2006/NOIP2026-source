#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 10;
int a[N], x[N];
unordered_map<int, int> mp;
bool st[N];
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--){
		int n, q;
		cin >> n >> q;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
		}
		for(int i = 1; i <= n; i++){
			cin >> x[i];
			mp[x[i]] = i;
		}
		vector<int> ans;
		while(q--){
			memset(st, false, sizeof st);
			int b, y, r;
			cin >> b >> y >> r;
			int o = 1;
			for(int i = 1; i <= r; i++){
				y += o;
				if(mp.find(y) == mp.end()){
					continue;
				}
				int j = mp[y];
				if(st[j] == true){
					continue;
				}
//				cout << j << ' ' << a[j] << '\n';
				if(b >= a[j]){
					b += a[j];
					st[j] = true;
				}else{
					o = 0 - o;
				}
//				cout << y << '\n';
			}
			ans.push_back(b);
//			cout << b << '\n';
		}
		for(auto v : ans){
			cout << v << ' ';
		}
		cout << '\n';
	}
	
} 
/*
0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000

*/

