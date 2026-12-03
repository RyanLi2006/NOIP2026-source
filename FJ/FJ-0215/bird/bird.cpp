#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5005,mod=1000000007;
int n,a[N];
ll p;
int b[N];
ll ans;
ll pw(ll p,ll x){
	ll ans=1;
	while(x){
		if(x&1)ans=((ans%mod)*(p%mod))%mod;
		p=(p*p)%mod;
		x>>=1;
	}
	return ans%mod;
}
int check(int b[]){
	for(int i=1;i<=n;){
		if(b[i]==i){
			int j=i;
			while(b[j+1]==b[i])j++;
			i=j+1;
		}else if(b[i]<i){
			if(b[i]==0&&a[i]!=0)return 0;
			if(b[b[i]]<i)i++;
			else return 0;
		}else if(b[i]>i){
			if(b[b[i]]!=b[i])return 0;
			int j=i;
			while(b[j+1]==b[i])j++;
			if(j>=b[i])i=j+1;
			else return 0;
		}
	}
	return 1;
}
void dfs(int dep,ll sum){
	if(dep==n){
		if(check(b)){
//			for(int i=1;i<=n;i++)printf("%d ",b[i]);printf("\n");
			ans+=pw(p,sum);
		}
		return;
	}
	for(int i=0;i<=n;i++){
		if(a[i]!=0&&i==0)continue;
		b[dep+1]=i;
		dfs(dep+1,sum+i);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	scanf("%d %d",&c,&t);
	while(t--){
		ans=0;
		scanf("%d %lld",&n,&p);
		p%=mod;
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		dfs(0,0);
		printf("%lld\n",ans);
	}
	return 0;
}
