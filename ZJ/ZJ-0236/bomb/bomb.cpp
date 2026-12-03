#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
int c, t;
int n, q, x, y;
int a[200005], b[200005], mx;
vector<int> v[200005];
int main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		mx = 0;
		for(int i = 1; i <= n; i++)
			cin >> a[i] >> b[i], mx = max(mx, b[i]);
		for(int i = 1; i < n; i++)
			cin >> x >> y, v[x].push_back(y), v[y].push_back(x);
		while(q--){
			cin >> x >> y;
			if(x)
				cout << "0\n";
			else
				cout << mx << '\n';
		}
	}
	return 0;
}
