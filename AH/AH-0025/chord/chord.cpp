#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
LL c,t,a,b,d,ans;
LL dfs(LL x){
	LL y=(a+x-1)/x*x;
	return y*(y+d)/x;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		d=b-a;
		//ans=(t+d)*d/gcd(t,d)
		if(d==0){
			cout<<a<<"\n";
			continue;
		}
		ans=min(dfs(1),dfs(d));
		for(LL i=2;i*i<=d;i++){
			if(d%i==0){
				//factor:i
				//factor:d/i
				ans=min(ans,min(dfs(i),dfs(d/i)));
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
