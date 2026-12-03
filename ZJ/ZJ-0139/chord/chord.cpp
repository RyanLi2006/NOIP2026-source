#include<bits/stdc++.h>
using namespace std;
int c,T;
long long a,b,d,res;
int tot,p[15],e[15];
void solve(int x){
	tot=0;
	for(int i=2;i*i<=x;i++){
		if(!(x%i)) p[++tot]=i,e[tot]=0;
		while(!(x%i)) e[tot]++,x/=i;
		if(x==1) break;
	}
	if(x!=1) p[++tot]=x,e[tot]=1;
}
void dfs(int u,long long t){
	if(u==tot+1){
		if(t>a) res=min(res,t);
		return;
	}
	long long x=1;
	for(int i=0;i<=e[u];i++){
		dfs(u+1,t*x);
		x*=p[u];
	}
}
long long cal(long long dd){
	long long t=(a+dd-1)/dd*dd-a;
	a+=t,b+=t;
	return a/dd*b;
}
void dfs2(int u,long long t){
	if(u==tot+1){
		res=min(res,cal(t));
		return;
	}
	long long x=1;
	for(int i=0;i<=e[u];i++){
		dfs2(u+1,t*x);
		x*=p[u];
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		if(!(b%a)){
			printf("%lld\n",b);
			continue;
		}
		d=b-a;
		if(d<a){
			solve(int(d));
			res=a*b;
			dfs2(1,1ll);
			printf("%lld\n",res);
		}
		else{
			solve(int(d));
			res=d;
			dfs(1,1ll);
			b+=res-a,a=res;
			printf("%lld\n",b);
		}
	}
	return 0;
}