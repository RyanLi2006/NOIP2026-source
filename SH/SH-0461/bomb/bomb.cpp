#include <iostream>
#include <vector>
using namespace std;

int a[505], b[505];
vector<int> v[505];
long long dp[505], bomb[505][2];

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--){
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i] >> b[i]; 
		for (int i = 1; i < n; i++){
			int x, y;
			cin >> x >> y;
			v[x].push_back(y);
			v[y].push_back(x);
		}
		dfs(1);
	}
	return 0;
}
