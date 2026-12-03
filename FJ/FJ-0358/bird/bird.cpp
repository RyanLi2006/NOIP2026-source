#include<bits/stdc++.h>
using namespace std;
long long c,t,a[5005],p1[5005],p2[5005],ans=0,p,n,cha[5005][5005]={0},cnt=0;
const long long mod=1e9+7;
long long qpow(long long a,long long b){
	long long res=1;
	a%=mod;
	while(b){
		if(b&1){
			res=res*a%mod;
		}
		b>>=1;
		a=a*a%mod;
	}
	return res;
}
bool check(){
	if(n==1)return true;
	for(int i=1;i<=n;i++){
		if(p1[i]!=i){
			
			if(p1[p1[i]]!=p1[i]){
//				cout<<i<<" "<<p1[i]<<" "<<p1[p1[i]]<<endl;
				return false;
			}
		}else{
			continue;
		}
	}
	return true;
}
void solve(){

	if(check()){
//			for(int i=1;i<=n;i++){
//				cout<<p1[i]<<" ";
//			}
//			cout<<endl;
		long long sum=0;
		for(int i=1;i<=n;i++){
			sum+=p1[i];
		}
		long long tpn=qpow(p,sum);
		ans+=tpn;
	}else{
		return;
	}
}
void dfs(int x){
	if(x==n+1){
		solve();
		return;
	}
	for(int i=1;i<=n;i++){
		long long tp=p1[x];
		p1[x]=i;
		dfs(x+1);
		p1[x]=tp;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	for(int i=1;i<=t;i++){
		scanf("%lld%lld",&n,&p);
		for(int j=1;j<=n;j++){
			scanf("%lld",&a[j]);
			p1[j]=a[j];
		}
		dfs(1);
		long long sum=0;
		for(int j=1;j<=n;j++){
			sum+=a[j];
		}
		long long tpn=qpow(p,sum);
//		ans+=tpn;
		printf("%lld\n",ans);			
		for(int j=1;j<=n;j++){
			p1[j]=0;
		}	
		ans=0;
	}
	return 0;
}

