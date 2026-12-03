#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) {
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		int k=b-a;
		if(k==0) {
			cout<<a<<'\n';
			continue;
		}
		int ans=5e18;
		for(int i=1;i<=sqrt(k)+1;i++) {
			if(k%i==0) {
				ans=min(ans,((a-1)/i*i+i)*((b-1)/i*i+i)/i);
				i=k/i;
				ans=min(ans,((a-1)/i*i+i)*((b-1)/i*i+i)/i);
				i=k/i;
			}
		}
		cout<<ans<<'\n';
	}
} 
