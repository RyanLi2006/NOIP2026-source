#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
void solve(){
	int a,b;
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return ;
	}
	if(a<b) swap(a,b);
	int ans=1e18;
	for(int i=1;i*i<=a-b;i++){
		if((a-b)%i==0){
			int y=i;
			int st=((b+y-1)/y)*y;
			int x=st-b;
			ans=min(((a+x)*(b+x))/y,ans);
		}
		if((a-b)%i==0 && (a-b)!=i*i){
			int y=(a-b)/i;
			int st=((b+y-1)/y)*y;
			int x=st-b;
			ans=min(((a+x)*(b+x))/y,ans);
		}
	}
	cout<<ans<<'\n';
	return ;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--) solve();
}
