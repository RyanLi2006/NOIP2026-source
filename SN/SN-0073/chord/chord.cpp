#include <bits/stdc++.h>
using namespace std;
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define int long long
const int CONSTANT=1e6+5,inf=1e18+1;// *(T=100), may break

vector<int> yinshu(int x) {
	vector<int> t;
	rep(i,1,x) {
		if(i*i>=x) {
			if(i*i==x) t.push_back(i);
			break;
		}
		if(x/i*i==x) t.push_back(i),t.push_back(x/i);
	}
	return t;
}

int solve(int a,int b) {
	// meiju gcd
	if(a==b) return a;
	if(a>b) swap(a,b);
	int mi=a*b/__gcd(a,b);
	for(int g:yinshu(b-a)) {
		int add=g-a%g;
		mi=min(mi,(a+add)*(b+add)/g);
//		clog << (a+add) << ' ' << (b+add) << '\n'; 
	}
	return mi;
}

signed main() {
#ifndef dbg
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
#endif
	int c,t;
	cin >> c >> t;
	while(t--) {
		int a,b;
		cin >> a >> b;
		cout << solve(a,b) << '\n';
	}
}
