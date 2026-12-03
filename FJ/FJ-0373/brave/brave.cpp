#include<bits/stdc++.h>
using namespace std;
int c,t;
long long b;
int y;
long long r;//10^15
int n,q;
struct node{
	int x,fm,to;
}e[100010];
int minx,maxx;
int a[100010];
void dfs(long long b,int step,long long r,int face){//b经过累加会超过int 
    if(step==0||step==n+1||r<0){
    	printf("%lld ",b);
    	return;
	} 
	int too=e[step].to,las=e[step].fm,distoo=e[too].x-e[step].x,dislas=e[step].x-e[las].x;
	if(face==1){
	    if(b>=a[step]){
	    	e[las].to=too;
	    	e[too].fm=las;
	    	dfs(b+a[step],too,r-distoo,face);
		} 	
	    else dfs(b,las,r-dislas,0);
	}
    if(face==0){
	    if(b>=a[step]){
	    	e[las].to=too;
	    	e[too].fm=las;
	    	dfs(b+a[step],las,r-dislas,face);
		} 	
	    else dfs(b,las,r-distoo,1);
	}
	
}
void solve(){
	memset(e,0,sizeof(e));
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	for(int i=1;i<=n;i++){
	    scanf("%d",&e[i].x);
    }
    minx=e[1].x,maxx=e[n].x;
	while(q--){
		scanf("%lld%d%lld",&b,&y,&r);
		if(y>maxx){
			printf("%lld ",b);
			continue;
		}
		int now=1;	
		for(int i=1;i<=n;i++){
			e[i].fm=i-1;
			e[i].to=i+1;
		}
		while(e[now].x<y){
			now=e[now].to;
		}		
	    dfs(b,now,r-(e[now].x-y),1);
	}
    printf("\n");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);	
		solve();
	}
	return 0;
}
//链暴力模拟,36分 
