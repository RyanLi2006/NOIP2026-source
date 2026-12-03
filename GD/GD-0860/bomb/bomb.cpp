#include <bits/stdc++.h>
using namespace std;
#define int long long
int a[500005], b[500005], sum1[500005], sum2[500005];
signed main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int C, T;
	cin >> C >> T;
	while(T--){
		int n, q;
		cin >> n >> q;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
		}
		for(int i = 1; i <= n; i++){
			cin >> b[i];
		}
		for(int i = 1; i <= n; i++){
			int u, v;
			cin >> u >> v;
			//add(u, v);
			//add(v, u);
		}
		if(C == 15 || C == 16){
			sum1[1] = 0;
			sum1[0] = 0;
			sum2[n] = 0;
			sum2[n + 1] = 0;
			for(int i = 1; i <= n; i++){
				sum1[i] = max(sum1[i - 1], min(a[i - 1] + a[i], b[i])); 
			}
			for(int i = n; i >= 1; i--){
				sum2[i] = max(sum2[i + 1], min(a[i + 1] + a[i], b[i])); 
			}
		}
		while(q--){
			int w, r;
			cin >> w >> r;
			
		}
	}
	return 0;
} 
