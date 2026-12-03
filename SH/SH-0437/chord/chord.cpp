#include<bits/stdc++.h>
#define int long long
using namespace std;
int Test;
int x,y;
int solve(int a,int b,int c) {
	b=(b+a-1)/a*a,c=(c+a-1)/a*a;
	int Gcd=__gcd(b,c);
	return b/Gcd*c;
} void work() {
	int ans=1e18;
	cin>>x>>y;
	if(x==y) return cout<<x<<endl,void();
	if(x<y) swap(x,y);
	int z=x-y;
	for(int i=1;i*i<=z;i++) {
		if(z%i==0) ans=min(ans,min(solve(i,x,y),solve(z/i,x,y)));
	} cout<<ans<<endl;
} signed main() {
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t; cin>>Test>>t; while(t--) work(); 
	return 0;
}
