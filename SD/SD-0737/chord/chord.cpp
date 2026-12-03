#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int c,T;cin>>c>>T;
	while(T--){
		int a,b;cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<b<<'\n';
			continue;
		}
		int g=b-a,ans=4e18;
		for(int i=1;i*i<=g;i++){
			if(g%i==0){
				int s=g/i,x=((a-1)/i+1)*1ll*i-a,y=((a-1)/s+1)*1ll*s-a;
				ans=min(ans,(a+x)*1ll*(b+x)/i);
				ans=min(ans,(a+y)*1ll*(b+y)/s);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
