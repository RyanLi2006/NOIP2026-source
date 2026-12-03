#include<bits/stdc++.h>
using namespace std;
#define int long long
const int Mod=1e9+7;
const int N=100050;
int a[N];
int pow(int x,int ds){
	int now=x,ret=ds;
	while(x)
	{
		if(x%2){
			 ret*=now,ret%=Mod;
		 }
		 now=now*now;now%=Mod;
		x=x>>1;
	}
	return ret;
}
void solve(){
	int n,p;cin>>n>>p;int ans=1;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
		for(int i=1;i<=n;i++){
		ans*=(n+1);ans%=Mod;
	}
	ans*=n;ans%=Mod;ans*=n;ans%=Mod;ans/=2;
	int ret=pow(ans,p);
	cout<<ret<<'\n';
}
signed main()
{
	freopen("bird.in","r",stdin);
        freopen("bird.out","w",stdout);
	int C,_;cin>>C>>_;
	while(_--){
		solve();
	}
}
