#include<bits/stdc++.h>
using namespace std;
bool to;
int tim=0,ans[500010];
long long a[500010],x[500010];
int n,q;
long long go(long long next){
	for(int i=next+1;i<=n;i++){
		if(!ans[i]){
			return i;
		}
	}return n+1;
}long long og(long long next){
	for(int i=next-1;i>=1;i--){
		if(!ans[i]){
			return i;
		}
	}return 0;
}
void dfs(long long b,long long y,long long r,long long next){
	if(next==n+1||next==0||r<x[next]-y||tim==2){
		printf("%lld ",b);
		return;
	}
	if(to)r-=x[next]-y;
	else r-=y-x[next];
	y=x[next];
	if(b>=a[next]){
		b+=a[next];
		ans[next]=1;
		tim=0;
	}else{
		tim++;
		to=(to ? false : true);
	}
	if(to)dfs(b,y,r,go(next));
	else dfs(b,y,r,og(next));
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}for(int i=1;i<=q;i++){
			to=true;
			tim=0;
			memset(ans,0,sizeof(ans));
			long long b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			long long op=n+1;
			for(int i=1;i<=n;i++){
				if(x[i]>y&&!ans[i]){
					op=i;
					break;
				}
			}
			dfs(b,y,r,op);
		}
		printf("\n");
	}
	return 0;
}
