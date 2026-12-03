#include <bits/stdc++.h>
#define ll long long
using namespace std;

int c, t, n, q, mn = -1;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> t;
	while(t --){
		cin >> n >> q;
		for(int i = 1;i <= n;i ++){
			int x, y;cin >> x >> y;
			mn = min(mn, x);
		}
		cout << mn << " ";
	}
	
	return 0;
}