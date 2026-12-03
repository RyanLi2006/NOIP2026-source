#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll MAXN=5e3+5,MOD=1e9+7;
int c,t;
ll n,p;
ll a[MAXN];
ll b[MAXN];
ll po[MAXN*MAXN];
ll ans=0;
void init(){
	po[0]=1;
	for(ll i=1;i<=n*n;i++){
		po[i]=po[i-1]*p%MOD;
	}
	ans=0;
}
void dfs(int d){
	if(d>n){
		bool isbool=false;
		for(int l=0;l<(1<<n);l++){
			bool flag=true;
			for(int i=1;i<=n;i++){
				if(a[i]!=b[i]&&((l>>(i-1))&1^1)){
					flag=false;
				}
				for(int j=i+1;j<=n;j++){
					if(b[i]>=j&&b[j]<=i&&(((l>>(i-1))&1)||((l>>(j-1))&1))){
						flag=false;
					}
				}
				for(int j=1;j<i;j++){
					if(((l>>(j-1))&1)&&((l>>(i-1))&1^1)&&b[j]>=i){
						flag=false;
					}
				}
				for(int j=i+1;j<=n;j++){
					if(((l>>(j-1))&1)&&((l>>(i-1))&1^1)&&b[j]<=i){
						flag=false;
					}
				}
			}
			isbool|=flag;
		}
		if(!isbool){
			return;
		}
		/*for(int i=1;i<=n;i++){
			printf("%d ",b[i]);
		}
		printf("\n");*/
		ll num=1;
		for(int i=1;i<=n;i++){
			num=num*po[b[i]]%MOD;
		}
		ans=(ans+num)%MOD;
		return;
	}
	for(int i=1;i<=n;i++){
		b[d]=i;
		dfs(d+1);
	}
	if(a[d]==0){
		b[d]=0;
		dfs(d+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&p);
		init();
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		dfs(1);
		printf("%lld\n",ans);
	}
}
