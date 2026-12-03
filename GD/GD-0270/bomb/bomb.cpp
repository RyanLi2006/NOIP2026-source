#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+10;
const ll mod=1e9+7;
int c,T,n,q;
ll a[N],b[N],ans;
int e[N],ne[N],h[N],idx;
void add(int u,int v){
	e[idx]=v;
	ne[idx]=h[u];
	h[u]=idx++;
}
void dfs(int u,int fa){
	int cnt=0;
	for(int i=h[u];i!=-1;i=ne[i]){
		int v=e[i];
		if(v==fa) continue;
		dfs(v,u);
		cnt++;
	}
	if(cnt==0) ans=min(ans,a[u]);
	else if(cnt==1&&u==1) ans=min(ans,a[u]);
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--){
		ans=0;
		scanf("%d %d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld %lld",&a[i],&b[i]);
		for(int i=1;i<n;i++){
			int u,v;
			scanf("%d %d",&u,&v);
			add(u,v);
			add(v,u);
		}
		dfs(1,0);
		while(q--){
			ll w,r;
			scanf("%lld %lld",&w,&r);
			if(w+r>=n-1){
				printf("0\n");
			}
			if(c>=15&&c<=16){
				if(w+r>=n-1){
					printf("0\n");
					continue;
				}
				if(r==0){
					ll ans=2e18;
					for(int i=w+1;i<=n;i++) ans=min(ans,min(a[i]+a[i+1],b[i]));
				}
			}
			if(c>=17&&c<=18){
				printf("%lld",ans);
			}
		}
		
	}
	return 0;
}
/*
0 2
3 1
2 1 0
*/
