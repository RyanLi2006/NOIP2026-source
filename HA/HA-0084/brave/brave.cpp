#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,T,n,q;
struct no{
	ll x,w;
}a[200005];
ll b,s,t,to,x,e,ans,cnt;
bool cmp(no a,no b){
	return a.x<b.x;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i].w);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i].x);
		sort(a+1,a+1+n,cmp);
		while(q--){
			bool flag=1,vis[200005];
			scanf("%lld%lld%lld",&b,&s,&t);
			ans=b;
			for(int i=1;i<=n-1;i++){
				if(s>a[i].x&&s<a[i+1].x){
					x=i;
					break;
				}
			}
			if(s<a[1].x)x=0;
			if(s>a[n].x){
				printf("%lld ",ans);
				continue;
			}
			to=1;
			while(t){
				if(to){
					e=n+1;cnt=0;
					for(int i=x+1;i<=n;i++){
						if(a[i].x-s>t){
							flag=0;
							t-=a[i].x-a[i-1].x;
							break;
						}
						if(a[i].w>ans){
							e=i;
							to=0;
							break;
						}
						if(!vis[i])ans+=a[i].w,vis[i]=1,cnt++;;
					}
					if(e==n+1||!flag||cnt==0){
						printf("%lld ",ans);
						break;
					}
					t-=a[e].x-s;
					s=a[e].x;
					to=0;
				}
				else{
					e=0;cnt=0;
					for(int i=x-1;i;i--){
						if(s-a[i].x>t){
							flag=0;
							t-=a[i].x-a[i+1].x;
							break;
						}
						if(a[i].w>ans){
							e=i;
							to=1;
							break;
						}
						if(!vis[i])ans+=a[i].w,vis[i]=1,cnt++;
					}
					if(e==0||!flag||cnt==0){
						printf("%lld ",ans);
						break;
					}
					t-=s-a[e].x;
					s=a[e].x;
					to=1;
				}
			}
		}
		printf("\n");
	}
	return 0;
}
