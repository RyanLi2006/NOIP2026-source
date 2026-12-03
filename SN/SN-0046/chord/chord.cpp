#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll sol(int x,int y) {
	if(x==y) return x;
	int p=y-x;
	vector<int> d;
	for(int i=1; i*i<=p; i++) {
		if(!(p%i)) {
			d.emplace_back(i);
			if(i*i!=p) d.emplace_back(p/i);
		}
	}
	ll ans=numeric_limits<ll>::max();
	for(int i:d){
		int m=x%i;
		int k=m?i-m:0;
		ans=min(ans,(ll)(x+k)/i*(y+k));
	}
	return ans;
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--) {
		int l,r;
		cin>>l>>r;
		if(l>r) swap(l,r);
		cout<<sol(l,r)<<'\n';
	}
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999


*/

