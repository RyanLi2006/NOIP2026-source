#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int ff,t;cin>>ff>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		if(n>m) swap(n,m);
		if(((m/n)*n)==m){
			cout<<m<<endl;
			continue;
		}
		if(n>(m/2)) {
			int fg=m-n;
			cout<<(((n-1)/fg+1)*fg+m-n)*(((n-1)/fg+1)*fg)/fg<<endl;
//			cout<<n*m/__gcd(n,m)<<endl;
//			cout<<__gcd(n,m)<<endl;
			continue;
		}
		int bl=m-n;
		int ans=LONG_LONG_MAX;
		for(int i=sqrt(bl);i>=1;i--){
			if(bl%i==0) {
				int ut=bl/i;
				if(bl/ut-n>0) ans=min(ans,m+bl/ut-n);
				if(bl/i-n>0) ans=min(ans,m+bl/i-n);
			}
		}
		cout<<ans<<endl;
		
	}
	return 0;
}
