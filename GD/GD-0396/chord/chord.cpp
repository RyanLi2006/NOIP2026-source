#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,t,C;
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>C>>t;
	while(t--) {
		cin>>a>>b;
		if(a<b) swap(a,b);
		int c=a-b;
		if(!c) {cout<<a<<'\n';continue;}
		if(c==1) {cout<<a*b<<'\n';continue;}
		int isp=1;
		for(int i=2;i<=sqrt(c);i++) {
			if(c%i==0) {
				isp=0;
				break;
			}
		}
		if(isp) {
			int sa=c*(int)(a/c);
			if(a!=(int)(a/c)*c) sa+=c;
			cout<<sa<<'\n';continue;
		}
		int ans=a*b/__gcd(a,b);
		for(int i=1;i<=sqrt(c);i++) {
			if(c%i==0) {
				int sa=i*(int)(a/i);
				if(a!=(int)(a/i)*i) sa+=i;
				int sb=i*(int)(b/i);
				if(b!=(int)(b/i)*i) sb+=i;
				int s=sa*sb/i;
				ans=min(ans,s);
				if(i*i!=s) {
					int j=c/i;
					sa=j*(int)(a/j);
					if(a!=(int)(a/j)*j) sa+=j;
					sb=j*(int)(b/j);
					if(b!=(int)(b/j)*j) sb+=j;
					s=sa*sb/j;
					ans=min(ans,s);
				} 
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
