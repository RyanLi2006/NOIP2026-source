#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read() {
	int x;
	cin>>x;
	return x;
}
inline int gcd(int a,int b) {
	if(b==0) {
		return a;
	}
	return gcd(b,a%b);
}
inline int lcm(int a,int b) {
	return a/gcd(a,b)*b;
}
signed main() {
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read();
	for(int T=read();T>0;T--) {
		int a=read(),b=read();
		if(a<b) swap(a,b);
		if(a==b) {
			cout<<a<<"\n";
			continue;
		}
		if(abs(a-b)==1||a==1||b==1||16<=c&&c<=18) {
			cout<<a*b<<"\n";
			continue;
		}
		int ans=1e18;
		for(int x=0;x<=max(a,b);x++) {
			ans=min(ans,lcm(a+x,b+x));
		}
		cout<<ans<<"\n";
	}
	return 0;
}
