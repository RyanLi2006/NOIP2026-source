#include<bits/stdc++.h>
#define int long long
using namespace std;
void solve() {
	int a,b;
	cin>>a>>b;
	if(a<b) swap(a,b);
	if(a==b||b==1) {
		cout<<a<<"\n";
		return;
	}
	int d=a-b;
	int x=b%d;
	if(x) {
		x=d-x;
	}
	int a1=(a+x)*(b+x)/d,a2=LLONG_MAX;
	if(b<d)
	for(int i=2;i*i<=d;i++) {
		if(d%i==0) {
			x=i-b;
			if(x>0) a2=min(a2,(a+x)*(b+x)/i);
			int t=d/i;
			x=t-b;
			if(x>0) a2=min(a2,(a+x)*(b+x)/t);
		}
	}
	cout<<min(a1,a2)<<"\n"; 
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
