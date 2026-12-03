#include<bits/stdc++.h>
#define ios ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
const int mod=1e9+7;
int c,t,n,a[200010],na[200010],ans=0,p,l[200010],r[200010];
int qpow(int a,int b,int p){
	int res=1;
	while(b){
		if(b&1)ans=(ans*a)%p;
		a=(a*a)%p;
		b>>=1;
	}
	return ans;
}
bool check(){
	for(int i=1;i<=n;i++){
		if(!na[i]&&a[i])return 0;
	}
	for(int i=1;i<=n;i++)l[i]=i,r[i]=i;
	for(int i=1;i<=n;i++){
		l[a[i]]=min(l[a[i]],i);
		
	}
}
void dfs(int id){
	if(id>n){
		if(check()){
			int sum=0;
			for(int i=1;i<=n;i++)sum+=a[i];
			ans=(ans+qpow(p,sum,mod))%mod;
		}
		return;
	}
	for(int i=0;i<=n;i++){
		na[i]=i;
		dfs(id+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
} 