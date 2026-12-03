#include<bits/stdc++.h>
#define int long long
const int N=100;
const int mod=1e9+7;
using namespace std;
int n,p,ans;
int a[N],num[N];
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++){
			if(a[i]!=0 && num[i]==0) return ;
		}
		int sum=0;
		for(int i=1;i<=n;i++){
			sum+=num[i];
			cout<<num[i]<<" "; 
		}
		cout<<"\n";
		int t=1;
		for(int i=1;i<=sum;i++){
			t=t*p%mod;
		}
		ans=(ans+t)%mod;
		return ;
	}
	for(int i=0;i<=n;i++){
		if(a[i]!=0 && i==0) continue;
		num[x]=i;
		dfs(x+1);
	}
}
signed main(){
	int C,T;
	scanf("%lld%lld",&C,&T);
	while(T--){
		ans=0;
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		dfs(1);
		printf("%lld\n",ans);
	}
}

