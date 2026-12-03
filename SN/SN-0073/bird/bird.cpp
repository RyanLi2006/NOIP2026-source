#include <bits/stdc++.h>
using namespace std;
/*
brute force
*/
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define int long long
const int mod=1e9+7;
void solve() {
	int n,p; cin >> n >> p;
	vector<int> a(n+1);
	set<vector<int> >s;
	rep(i,1,n) cin >> a[i];
	int sum=0;
	s.insert(a);
	rep(i,1,n) rep(l,1,i) rep(r,i,n) {
		auto b=a;
		rep(j,l,r) b[j]=i;
		s.insert(b);
	}// duo ci 
	for(vector<int> v: s) {
		int s=0;
		for(int tt:v) s+=tt,clog << tt << ' ';
		sum+=pow(p,s);// ksm
		sum%=mod;
		clog << '\n';
	}
	cout << sum << '\n';
}


signed main() {
#ifndef dbg
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("bird.in","r",stdin);// modify
	freopen("bird.out","w",stdout);
#endif
	int c,t;
	cin >> c >> t;
	while(t--) solve();
}
