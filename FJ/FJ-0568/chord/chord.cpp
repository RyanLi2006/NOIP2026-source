#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		int a,b,ans=4e18;cin>>a>>b;
		if(a==b){cout<<a<<'\n';continue;}
		if(a>b)swap(a,b);
		for(int i=1;i*i<=b-a;++i){
			if((b-a)%i>0)continue;
			int x=(i-a%i)%i;
			ans=min(ans,(a+x)*(b+x)/i);
			int j=(b-a)/i;
			x=(j-a%j)%j;
			ans=min(ans,(a+x)*(b+x)/j);
		}cout<<ans<<'\n';
	}
	return 0;
} 
