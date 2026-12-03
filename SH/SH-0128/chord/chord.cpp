#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
void solve(){
	int d=abs(a-b);
	if(d==0){
		cout<<a<<endl;return;
	}
	int ans=0x3f3f3f3f3f3f3f3f;
	for(int fac=1;fac*fac<=d;fac++){
		if(d%fac==0){
			ans=min(ans,((a-1)/fac+1)*((b-1)/fac+1)*fac);
			int rfac=d/fac;
			ans=min(ans,((a-1)/rfac+1)*((b-1)/rfac+1)*rfac);
		}
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		solve();
	}
} 
