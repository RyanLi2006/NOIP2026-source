#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5050,mod=1e9+7;
int c,T,a[N],n,p,b[N],ans;
int fc(int a,int k){
	int res=1;
	for(;k;k>>=1,a=(a*a)%mod)if(k&1)res=(res*a)%mod;
	return res;
}void work(int k,int val){
	if(k>n){
		ans=(ans+fc(p,val))%mod;
		return;
	}for(int i=max(1ll,b[k-1]);i<=n;++i){
		b[k]=i;
		work(k+1,val+i);
	}
}signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		ans=0;
		for(int i=1;i<=n;++i)cin>>a[i];
		work(1,0);
		cout<<ans<<'\n';
	}return 0; 
}
