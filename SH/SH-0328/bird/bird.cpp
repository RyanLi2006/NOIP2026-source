#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int const N=5005;
ll read(){
	ll x=0,f=1,c=getchar();
	for(;!isdigit(c);c=getchar())if(c=='-')f=-1;
	for(;isdigit(c);c=getchar())x=x*10+(c&15);
	return x*f;
}
ll ans=0,mod=1e9+7;
ll pw[N],a[N],n,pp;
void dfs(ll p,ll sum){
	//cout<<p<<':'<<sum<<' ';
	if(p==0){
		//cout<<p<<' '<<sum<<"\n";
		ans=(ans+pw[sum])%mod;
		//cout<<ans<<' ';
		return;
	}
	for(ll i=(a[i]?1:0);i<=n;i++){
		dfs(p-1,sum+i);
	} 
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	//ios::sync_with_stdio(0);
	//cin.tie(0);cout.tie(0);
	ll c=read(),t=read();
	//cout<<t<<' ';
	while(t--){
		//cout<<t<<' ';
		n=read(),pp=read();
		pw[0]=1;
		for(int i=1;i<=n*n;i++){
			pw[i]=pw[i-1]*pp%mod;
		}
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		ans=0;
		//cout<<"yes1"<<endl;
		dfs(n,0);
		//cout<<"yes2"<<endl;
		cout<<ans<<"\n";
	}
	return 0;
}
