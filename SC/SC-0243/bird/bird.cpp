#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,P=1e9+7;
int C,t,n,p,ans,a[N],b[N];
map<int,int>mp;
void dfs(int s){
	if(s==n+1){
		int sum=0,x=1,g=0;
		for(int i=1;i<=n;i++)g=g*20+b[i];
		if(mp[g])return;
		mp[g]=1;
		for(int i=1;i<=n;i++)sum+=b[i];
		for(int i=1;i<=sum;i++)x=x*p%P;
		ans=(ans+x)%P;
		return;
	}
	b[s]=a[s],dfs(s+1);
	for(int l=1;l<=s;l++){
		for(int r=s;r<=n;r++){
			for(int i=l;i<=r;i++)b[i]=s;
			dfs(s+1);
		}
	}
}
#undef int
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	#define int long long
	scanf("%lld%lld",&C,&t);
	while(t--){
		scanf("%lld%lld",&n,&p);ans=0;mp.clear();
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}