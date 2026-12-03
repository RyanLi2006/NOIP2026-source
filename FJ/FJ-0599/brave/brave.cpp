#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
typedef long long ll;
int c,t;
int n,q; 
ll a[N];
ll cnt[N];
ll sum[N];
ll dp[N];
ll x[N];
void init(){
	memset(a,0,sizeof(a));
	memset(x,0,sizeof(x));
	memset(dp,0,sizeof(dp));
	memset(sum,0,sizeof(sum));
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		init();
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
			sum[i]=x[i]+sum[i-1];
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		dp[1]=x[1];
		for(int i=2;i<=n;i++){
			dp[i]=max(dp[i-1],x[i]-sum[i-1]);
		}
		if(15<=c&&c<=17){
			ll b,y,r;
			while(q--){
				scanf("%lld%lld%lld",&b,&y,&r);
				ll len=upper_bound(dp+1,dp+n+1,b)-dp;
				ll len1=upper_bound(a+1,a+n+1,r+y)-a;
				if(len==n+1&&len1==n+1) printf("%lld ",sum[n]+b);
				else if(len-1<len1)printf("%lld ",sum[len-1]+b);
				else printf("%lld ",sum[len1-1]+b);
			}
			printf("\n");
		}
		
	}
	return 0;
}
