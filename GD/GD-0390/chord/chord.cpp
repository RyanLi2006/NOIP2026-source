#include<bits/stdc++.h>
using namespace std;
#define int long long
int cid,T,a,b;
int Lcm(int a,int b) {
	return a/__gcd(a,b)*b;
} 
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>cid>>T;
	while(T--) {
		cin>>a>>b;
//		a=1; b=1e9;
		if(a<b) swap(a,b);
		if(16<=cid&&cid<=18) {
			int ans=Lcm(a,b);
			int d;
			if(b<=a-b) d=a-b-b;
			else d=ceil(1.0*(a-b)/b)*(a-b)-b; 
			ans=min(ans,Lcm(a+d,b+d));
			cout<<ans<<'\n';
			continue;
		}
		if(a-b<=1e4) {
			int ans=Lcm(a,b);
			for(int x=1;x<=a-b;x++) ans=min(ans,Lcm(a+x,b+x));
			cout<<ans<<'\n';
		}
		else {
			int ans=Lcm(a,b);
			for(int x=1;x<=4e4;x++) ans=min(ans,Lcm(a+x,b+x));
			for(int x=a-b;x>=max(40000LL,a-b-40000);x--) ans=min(ans,Lcm(a+x,b+x));
			cout<<ans<<'\n';
		}
	}
} 
