#include<bits/stdc++.h>
using namespace std;
int a,b;
long long ans;
void fun(int x){
	if(a%x==0) ans=min(ans,1ll*a*b/x);
	else{
		int k=(a/x+1)*x-a;
		ans=min(ans,1ll*(1ll*a+k)*(1ll*b+k)/x);
	}
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ans=2e18;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		int x=b-a;
		for(int i=1;i*i<=x;i++) if(x%i==0) fun(i),fun(x/i);
		cout<<ans<<'\n';
	}
	return 0;
}
