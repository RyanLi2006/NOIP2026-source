#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=5005;
const int mod=1e9+7;
int c,t,n,p;
int a[MAXN],b[MAXN],ret;
int lft[MAXN],rgt[MAXN];
int qpow(int a,int b){
	int base=a,ans=1;
	while(b){
		if(b&1) ans=ans*base%mod;
		base=base*base%mod;
		b/=2; 
	}
	return ans;
}
void dfs(int k,int sum){
	if(k>n){
		for(int i=1;i<=n;i++){
			for(int j=1;j<i;j++){
				if((b[i]!=a[i]||b[j]!=a[j])&&b[i]<i&&b[j]>j&&(b[b[i]]!=b[i]||b[b[j]]!=b[j])){
					return;
				}
			}
		}
		ret=(ret+qpow(p,sum))%mod;
		return;
	}
	for(int i=min(1ll,a[k]);i<=n;i++){
		b[k]=i;
		dfs(k+1,sum+i);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		ret=0;
		dfs(1,0);
		cout<<ret<<endl;
	}
	return 0;
}
