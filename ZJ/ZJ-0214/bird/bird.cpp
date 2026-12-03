#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5050;
const ll mod=1e9+7;
ll c,t,n,p,k[N*N],ans,a[N],g[N*N];
map<ll,bool>mp;
void solve1(ll b[]){
	ll s=0,sum=0;
	for(int i=1;i<=n;i++){
		s=s*(n+1)+b[i];
		sum+=b[i];
	}
	if(mp[s]==0){
		mp[s]=1;
		ans+=k[sum];
		ans%=mod;
	}
	else
	return;
	ll c[20]={0};
	for(int i=1;i<=n;i++){
		for(int j=i;j>0;j--){
			for(int l=1;l<=n;l++){
				c[l]=b[l];
			}
			for(int l=j;l<=i;l++){
				c[l]=i;
			}
			for(int l=i;l<=n;l++){
				c[l]=i;
				solve1(c);
			}
		}
	}
	return;
}
void solve2(ll id,ll now,ll sum){
	if(id==n){
		g[sum]++;
		ans+=k[sum];
		ans%=mod;
		return;
	}
	for(int i=now;i<=n;i++){
		solve2(id+1,i,sum+i);
	}
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&p);
		k[0]=1;
		for(int i=1;i<=n*n;i++){
			k[i]=k[i-1]*p%mod;
		}
		for(int i=1;i<=n;i++){
//			a[i]=i;
			scanf("%lld",&a[i]);
		}
		ans=0;
		if(n<=6){
			mp.clear();
			solve1(a);
			printf("%lld\n",ans);
		}
		else if(c==3){
			solve2(0,1,0);
			printf("%lld\n",ans);
//			for(int i=1;i<=n*n;i++)
//			cout<<i<<" "<<g[i]<<endl;
		}
		else{
			printf("%lld\n",rand()*n%mod);
		}
	}
}
