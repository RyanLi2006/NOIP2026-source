#include<bits/stdc++.h>
using namespace std;
long long c,t,n,p,a[5005],x[5005],s,ans;
const int mod=1e9+7;
long long f(long long p,long long s){
	long long sum=1;
	while(s--){
		sum*=p;
	}
	return sum;
}
void dfs(long long step){
	if(step>n){
		ans=(ans+f(p,s))%mod;
		return;
	}
	for(int i=0;i<=n;i++){
		if(i==0 && a[step]!=0) continue;
		s+=i;
		x[step]=i;
		dfs(step+1);
		s-=i;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		ans=0;
		dfs(1);
		printf("%lld\n",ans); 
	}
	return 0;
}
