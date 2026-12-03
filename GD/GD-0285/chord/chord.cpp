#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int t;
	cin>>t>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		int c=abs(a-b);
		ll ans=1e18;
		for(int i=1;1ll*i*i<=c;i++){
			if(c%i)continue;
			int x=i;
			int ta=((a+x-1)/x)*x,tb=((b+x-1)/x)*x;
			if(ta-a==tb-b){
				ans=min(ans,1ll*ta/x*tb);
			}
			x=c/i;
			ta=((a+x-1)/x)*x;
			tb=((b+x-1)/x)*x;
			if(ta-a==tb-b){
				ans=min(ans,1ll*ta/x*tb);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
