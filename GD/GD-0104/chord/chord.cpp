#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int subid;cin>>subid;
	int t;cin>>t;
	while(t--){
		long long a,b;cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		int p=b-a;
		long long ans=1e18;
		for(int i=1;i*i<=p;i++){
			if(p%i!=0)continue;
			int d=i;
			ans=min(ans,((b-1)/d*d+d)*((a-1)/d*d+d)/d);
			d=p/i;
			ans=min(ans,((b-1)/d*d+d)*((a-1)/d*d+d)/d);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
