#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2005;
int c,t,n,q,a[N],x[N];
bool vis[N];
int lb(int y){
	int l=0,r=n+1,ans=n+1;
	x[0]=-1e18,x[n+1]=1e18;
	while(l<=r){
		int mid=(l+r)/2;
		if(x[mid]>=y){
			ans=min(ans,mid);
			r=mid-1;
		}
		else{
			l=mid+1;
		}
	}
	return ans;
}
void solve1(){
	scanf("%lld%lld",&n,&q);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
	while(q--){
		int b,y,r,tim=0,d=1;
		scanf("%lld%lld%lld",&b,&y,&r);
		memset(vis,0,sizeof vis);
		int id=lb(y);
		for(int i=id;i<=n&&i>=1;i+=d){
			if(vis[i])continue;
			tim+=abs(x[i]-y);
			if(tim>r)break;
			if(b>=a[i]){
				b+=1ll*a[i];
				vis[i]=1;
			}
			else{
				d=-d;
			}
			y=x[i];
		}
		printf("%lld ",b);
	}
	printf("\n");
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		if(c<=6)solve1();
	}
	return 0;
}
