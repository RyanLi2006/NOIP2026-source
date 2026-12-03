#include <bits/stdc++.h>
#define int long long
#define FAST ios::sync_with_stdio(false);cin.tie(nullptr);cout.tie(nullptr);
using namespace std;
int gcd(int a,int b) {
	if(b==0) {
		return a;
	}
	return gcd(b,a%b); 
}
int lcm(int a,int b) {
	return a/gcd(a,b)*b;
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	FAST
	int c,t;
	cin>>c>>t;
	while(t--) {
		int a,b;
		cin>>a>>b;
		if(a>b) {
			swap(a,b);
		}
		if(b-a==1) {
			cout<<a*b<<"\n";
			continue; 
		}
		int c=b-a;
		vector <int> inzi;
		for(int i=2; i*i<=c; i++) {
			while(c%i==0) {
				c=c/i;
				inzi.push_back(i);
			}
		}
		if(c>1) {
			inzi.push_back(c);
		}
		if(inzi.empty()) {
			inzi.push_back(1);
		}
		int ans=a*b;
		for(int i=0; i<(1ll<<(inzi.size())); i++) {
			int now=1;
			for(int j=0; j<inzi.size(); j++) {
				if((i>>j)&1) {
					now=now*inzi[j];
				}
			}
			int x=ceil(1.0*b/now)*now-b;
			int res=lcm(a+x,b+x);
			ans=min({ans,res});
		}
		cout<<ans<<"\n";
	}
	return 0;
}
