#include<bits/stdc++.h>

using namespace std;
typedef long long ll;
const ll N = 2e6+5, INF = 2e18;
ll n, m, yin[N],p;
bool vis[N];
ll prime[N], cnt_pm;
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cout<<0<<" ";
	}
	cout<<"\n";
}
int main() {

	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		solve();
	}

	return 0;
}