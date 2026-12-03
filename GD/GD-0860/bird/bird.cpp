#include <bits/stdc++.h>
using namespace std;
#define int long long
int a[5005];
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int C, T;
	cin >> C >> T;
	while(T--){
		int n, p;
		cin >> n >> p;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
		}
	}
	return 0;
} 
