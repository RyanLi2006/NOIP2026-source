#include<bits/stdc++.h>
#define int long long
#define inf 1e18
#define pb emplace_back
using namespace std;
mt19937 rnd(time(0));
int Rand(int l,int r){
	return rnd()*(r-l)+l;
}
int cid, T = 1;
inline void solve() {
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=q;i++){
		cout<<Rand(0,1)<<' ';
	}
	cout<<"\n";
}
signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> cid >> T;
	while (T--) solve();
	return 0;
}