#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		ans=1e18;
		if(a<b) swap(a,b);
		for(int i=1;i*i<=a-b;i++){
			if((a-b)%i) continue;
			int k=(a-b)/i;
			int res=max((a+k-1)/k,(b+k-1)/k+i);
			ans=min(ans,res*(res-i)*k);
			res=max((a+i-1)/i,(b+i-1)/i+k);
			ans=min(ans,res*(res-k)*i);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
