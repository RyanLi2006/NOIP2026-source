#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1000005;
int a[N],x[N],ans[N],sum[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	scanf("%lld%lld",&c,&T);
	while(T--){
		int n,q;
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		for(int i=1;i<=n;i++)
			ans[i]=max(ans[i-1],a[i]-sum[i-1]);
			//到达位置x[i]至少需要初始攻击力为ans[i] 
		while(q--){
			int b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			x[0]=y;
			if(y<=x[1]){
				int now=upper_bound(ans+1,ans+n+1,b)-1-ans;//最后能到达x[now]
				if(x[now]-y<=r)
					printf("%lld ",b+sum[now]);
				else{
					int id=upper_bound(x+1,x+n+1,y+r)-1-x;
					printf("%lld ",b+sum[id]); 
				}
				continue;
			}
			int towards=1;//right
			int now=lower_bound(x+1,x+n+1,y)-x;
			int rgt=now-1,lft=now;
			while(r>0){
				if(lft-1==0&&rgt+1>n)break;
				if(b<a[rgt+1]&&lft-1==0)break;
				if(b<a[lft-1]&&rgt+1>n)break;
				if(b<a[rgt+1]&&b<a[lft-1])break;
				if(towards){
					int to=rgt+1;
					if(to>n)break;
					if(x[to]-y<=r){
						r-=(x[to]-y);
						y=x[to];
						if(b>=a[to])
							b+=a[to],rgt++;
						else towards=0;
					}
					else break;
				}
				else{
					int to=lft-1;
					if(to<1)break;
					if(y-x[to]<=r){
						r-=(y-x[to]);
						y=x[to];
						if(b>=a[to])
							b+=a[to],lft--;
						else towards=1;
					}
					else break;
				}
			}
			printf("%lld ",b);
		}
		puts("");
	}
	return 0;
}
