#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		int d=b-a,ans=a*b;
		if(d>1e4) {
			cout<<min(ans,((a+d-1)/d)*((b+d-1)/d)*d)<<"\n";
			continue;
		}
		for(int i=2;i<=d;i++){
			if(d%i) continue;
			ans=min(ans,((a+i-1)/i)*((b+i-1)/i)*i);
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
