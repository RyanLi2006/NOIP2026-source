#include <bits/stdc++.h>

using namespace std;
using LL = long long;
const LL P = 1e9+7;

int CASE;

LL qpow(LL a,LL b,LL p) {
	LL rtn=1;
	while(b) {
		if(b&1) rtn=rtn*a%p;
		a=a*a%p,b>>=1;
	} return rtn%p;
}

void Solve() {
	LL n,p;
	vector<int> a(n+1);
	for(int i=1;i<=n;i++) cin>>a[i];
	cout<<qpow(p,qpow(n,n,P)-n,P)%P<<endl;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	cin>>CASE;
	int T; cin>>T;
	while(T--) Solve();
	
	return 0;
}