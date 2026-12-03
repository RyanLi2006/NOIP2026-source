#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int c,t;
int a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		int x=a-b;
		if(!x){
			cout<<a<<endl;
			continue;
		}
		int ans=2e18;
		for(int i=1;i<=sqrt(x);i++){
			int g1=i,g2=x/i;
			if(g1*g2!=x)continue;
			int u=(g1-(b%g1))%g1;
			int v=(g2-(b%g2))%g2;
			ans=min(ans,(a+u)*((b+u)/g1));
			ans=min(ans,(a+v)*((b+v)/g2));
		}
		cout<<ans<<endl;
	}
	return 0;
}
