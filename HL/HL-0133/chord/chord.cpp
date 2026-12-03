#include <bits/stdc++.h>
#define int long long
using namespace std;

int c,t;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	cin>>c>>t;
	while(t--){
		int a,b;cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a<b) swap(a,b);
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		int dis=a-b,ans=1e18;
		for(int i=1;i*i<=dis;i++){
			if(dis%i) continue;
			int m=dis/i,d=i;
			int y=b%m==0?b/m:b/m+1;
			int x=y+d;
			ans=min(ans,x*y*m);
		}
		cout<<ans<<'\n';
	}
	
	return 0;
} 
