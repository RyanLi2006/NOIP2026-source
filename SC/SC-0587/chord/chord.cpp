#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int c,t,a,b;
ll calc(int g,int d){
	int t=max((a+g-1)/g-d,(b+g-1)/g);
	return 1ll*g*t*(t+d);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)	swap(a,b);
		int d=a-b;
		if(!d){
			cout<<a<<'\n';
			continue;
		}
		ll ans=1e18;
		for(int g=1;1ll*g*g<=d;g++){
			if(d%g)	continue;
			ans=min(ans,calc(g,d/g));
			ans=min(ans,calc(d/g,g));
		}
		cout<<ans<<'\n';
	}
	return 0;
}