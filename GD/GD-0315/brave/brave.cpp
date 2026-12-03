#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+10;
int _,T;
int n,Q;
int d[N],x[N];
int vis[N];
int need[N],s[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>_>>T;
	while(T--){
		scanf("%lld%lld",&n,&Q);
		for(int i=1;i<=n;i++)scanf("%lld",&d[i]),s[i]=s[i-1]+d[i];
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		int dg,y,ti;
		if(15<=_&&_<=17){
			x[0]=-1e18;
			int base=0,sum=0;
			for(int i=1;i<=n;i++){
				if(sum<=d[i]){
					base+=d[i]-sum;
					sum=2*d[i];
				}else{
					sum+=d[i];
				}
				need[i]=base;
			}
			for(int i=1;i<=Q;i++){
				scanf("%lld%lld%lld",&dg,&y,&ti);
				int maxn=upper_bound(need+1,need+n+1,dg)-need-1;
				if(y+ti>=x[maxn]){
					printf("%lld ",dg+s[maxn]);
				}else{
					maxn=upper_bound(x+1,x+n+1,y+ti)-x-1;
					printf("%lld ",dg+s[maxn]);
				}
			}
			cout<<"\n";
			continue;
		}
		while(Q--){
			scanf("%lld%lld%lld",&dg,&y,&ti);
			for(int i=1;i<=n;i++)vis[i]=0;
			int now=lower_bound(x+1,x+n+1,y)-x;
			int flag=1;
			int ml=now,mr=now;
			while(flag){
				while(now<=n){
					if(vis[now]){
						now++;
						continue;
					}
					if(ti>=x[now]-y){
						ti-=(x[now]-y);
						y=x[now];
						if(dg>=d[now]){
							vis[now]=1;
							dg+=d[now];
						}else{
							mr=now;
							now--;
							break;
						}
					}else{
						flag=0;
						break;
					}
					now++;
				}
				if(!flag||now>n)break;
				while(now>=1){
					if(vis[now]){
						now--;
						continue;
					}
					if(ti>=y-x[now]){
						ti-=(y-x[now]);
						y=x[now];
						if(dg>=d[now]){
							vis[now]=1;
							dg+=d[now];
						}else{
							ml=now;
							now++;
							break;
						}
					}else{
						flag=0;
						break;
					}
					now--;
				}
				if((d[ml]>dg||ml<=1)&&(dg<d[mr]||mr>=n))break;
				if(now<=0)break;
			}
			printf("%lld ",dg);
		}
		cout<<"\n";
	}
}
