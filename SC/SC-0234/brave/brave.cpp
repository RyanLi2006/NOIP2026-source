#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

inline ll read(){
	ll s=0,f=1; char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){s=(s<<1)+(s<<3)+(ch^48);ch=getchar();}
	return s*f;
}

const int N=5e5+5;
int C,T;
int n,q;
ll a[N],p[N],vis[N],cnt[N];
int mn,mx;


ll dfs(ll by,int id,int op,ll tim){
//	cout<<by<<' '<<id<<' '<<op<<' '<<tim<<'\n';
//	mx=max(mx,id),mn=min(mn,id);
//	cnt[id]++;
//	if(id>n||id<1) return by;
//	if(tim<0) return by;
//	if(vis[id]) return dfs(by,id+op,op,tim-abs(p[id+op]-p[id]));
//	if(cnt[id]>2 && !vis[id]) return by;
//	if(by>=a[id]){
//		by+=a[id];
//		vis[id]=1;
//		return dfs(by,id+op,op,tim-abs(p[id+op]-p[id]));
//	} else return dfs(by,id-op,-op,tim-abs(p[id-op]-p[id]));
	
	while(true){
		mx=max(mx,id),mn=min(mn,id);
		cnt[id]++;
		if(id>n||id<1) return by;
		if(tim<0) return by;
		if(vis[id]) tim-=abs(p[id+op]-p[id]),id+=op;
		else {
			if(cnt[id]>2 && !vis[id]) return by;
			if(by>=a[id]){
				by+=a[id]; vis[id]=1;
				tim-=abs(p[id+op]-p[id]); id+=op;
			} else op=-op,tim-=abs(p[id+op]-p[id]),id+=op;
		}
	}
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C=read(),T=read();
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) p[i]=read();
		while(q--){
			ll b=read(),y=read(),R=read();
			int id=lower_bound(p+1,p+n+1,y)-p-1;
			id++;
			if(id>n){printf("%lld ",b);continue;}
			int dt=p[id]-y;
			printf("%lld ",dfs(b,id,1,R-dt));
			for(int i=mn;i<=mx;i++) vis[i]=cnt[i]=0;
		}
		printf("\n");
	}
	return 0;
}
