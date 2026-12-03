#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T;
void solve(){
	int a,b;
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a>b)swap(a,b);
	int d=(b-a);
	if(!(a%d)){
		cout<<1ll*a*b/d<<'\n';
		return;
	}
	long long ans=5e18;
	for(int i=1;i*i<=d;i++)if(!(d%i)){
		int p=i;
		int x=(p-a%p)%p;
		ans=min(ans,1ll*(a+x)*(b+x)/p);
		p=d/i;
		x=(p-a%p)%p;
		ans=min(ans,1ll*(a+x)*(b+x)/p);
	}
//	cout<<a<<' '<<b<<'\n';
	cout<<ans<<'\n';
	return;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);cout.tie(NULL);
	cin>>C>>T;
	while(T--){
		solve();
	}
	return 0;
}