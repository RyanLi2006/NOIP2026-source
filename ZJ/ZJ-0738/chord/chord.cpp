#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
int calc(int d){
	int t=d-a%d;
	if(t==d) t=0;
	return (a+t)*(b+t)/d;
}
void solve(){
	cin>>a>>b;
	if(a<b) swap(a,b);
	if(a==b){
		cout<<a<<"\n";
		return ;
	}
	int x=a-b,ans=2e18;
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			ans=min(ans,calc(i));
			ans=min(ans,calc(x/i));
		}
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);	
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
