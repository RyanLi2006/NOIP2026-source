#include<bits/stdc++.h>
#define ll long long
#define lowbit(x) (x&(-x))
#define fr(i,a,b) for(int i=a;i<=b;i++)
#define rf(i,a,b) for(int i=a;i>=b;i--)
using namespace std;
char Begin;
ll read(){
	ll num=0;
	char ch;ch=getchar();
	while(ch<48||ch>57)ch=getchar();
	while(ch>47&&ch<58){
		num=(num<<1)+(num<<3)+(ch^48);
		ch=getchar();
	}return num;
}
const int N=2e5+15;
int n,m,id;
ll a[N],b[N];
int em,e[N<<1],nx[N<<1],ls[N];
void insert(int x,int y){e[++em]=y,nx[em]=ls[x],ls[x]=em;}
namespace Subtask1{
	const int M=(1<<12)+15;
	int P[30],sz[M];
	bool f[30][15][M];
	bool g[30][15][M][15];
	ll F[M];int vs[30];
	ll v[30],V[30],Mn;
	void dg1(int x,int fa,int K){
		v[x]=a[x],V[x]=0,vs[x]=1;
		ll mx1=0,mx2=0;
		for(int i=ls[x];i;i=nx[i]){
			if(K>>(e[i]-1)&1)continue;
			if(e[i]==fa)continue;
			dg1(e[i],x,K);
			if(v[e[i]]>mx1)mx2=mx1,mx1=v[e[i]];
			if(v[e[i]]>mx2)mx2=v[e[i]];
			V[x]=max(V[x],V[e[i]]);
		}v[x]=min(b[x],a[x]+mx1+mx2);
		V[x]=max(V[x],v[x]);
	}
	void dg2(int x,int fa,int K){
		ll Vtm=V[x],vtm=v[x];
		ll mx1=0,mx2=0,mx3=0;int m1=0,m2=0;
		ll Mx1=0,Mx2=0;int M1=0;
		for(int i=ls[x];i;i=nx[i]){
			if(K>>(e[i]-1)&1)continue;
			if(v[e[i]]>mx1){mx3=mx2,mx2=mx1,m2=m1,mx1=v[e[i]],m1=e[i];continue;}
			if(v[e[i]]>mx2){mx3=mx2,mx2=v[e[i]],m2=e[i];continue;}
			if(v[e[i]]>mx3){mx3=v[e[i]];continue;}
		}
		for(int i=ls[x];i;i=nx[i]){
			if(K>>(e[i]-1)&1)continue;
			if(V[e[i]]>Mx1){Mx2=Mx1,Mx1=V[e[i]],M1=e[i];continue;}
			if(V[e[i]]>Mx2){Mx2=V[e[i]];continue;}
		}
		v[x]=min(b[x],a[x]+mx1+mx2);
		V[x]=max(Mx1,v[x]);
		Mn=min(Mn,V[x]);
		for(int i=ls[x];i;i=nx[i]){
			if(K>>(e[i]-1)&1)continue;
			if(e[i]==fa)continue;
			v[x]=min(mx1+mx2+a[x],b[x]);
			if(m2==e[i])v[x]=min(mx1+mx3+a[x],b[x]);
			if(m1==e[i])v[x]=min(mx2+mx3+a[x],b[x]);
			V[x]=max((M1==e[i]?Mx2:Mx1),v[x]);
			dg2(e[i],x,K);
		}V[x]=Vtm,v[x]=vtm;
	}
	void work(){
		fr(i,0,n-1){
			P[i]=0;
			for(int u=ls[i+1];u;u=nx[u])
				P[i]|=(1<<(u-1));
		}
		fr(k,1,(1<<n)-1)sz[k]=sz[k-lowbit(k)]+1;
		fr(i,0,n*2)fr(j,0,n)fr(k,0,(1<<n)-1){
			f[i][j][k]=0;
			fr(h,0,n-1)g[i][j][k][h]=0;
		}
		fr(i,0,n-1)f[0][0][1<<i]=g[0][0][1<<i][i]=1;
		fr(i,0,n*2-1)fr(j,0,n)fr(k,0,(1<<n)-1){
			if(!f[i][j][k])continue;
			f[i+1][j][k]=f[i][j+1][k]=1;
			fr(h,0,n-1)if(k>>h&1)g[i+1][j][k][h]=g[i][j+1][k][h]=1;
			fr(h,0,n-1)if(g[i][j][k][h])
				for(int u=ls[h+1];u;u=nx[u])
					f[i+1][j][k|(1<<(e[u]-1))]=1,
					g[i+1][j][k|(1<<(e[u]-1))][e[u]-1]=1;
		}
		F[0]=0;
		fr(K,1,(1<<n)-1){
			ll Mx=0;
			fr(i,0,n)vs[i]=0;
			fr(i,0,n-1){
				if(K>>i&1)continue;
				if(vs[i+1])continue;
				dg1(i+1,0,K);
				Mn=V[i+1];
				dg2(i+1,0,K);
				Mx=max(Mx,Mn);
			}
			F[K]=Mx;
		}
		while(m--){
			int u=read(),v=read();
			u=min(u,2*n-1);
			v=min(v,min(u,n-1));
			ll ans=1e18;
			fr(i,0,(1<<n)-1)
				if(f[u][v][i])
					ans=min(ans,F[i]);
			printf("%lld ",ans);
		}puts("");
	}
}
namespace Subtask2{
	int up[N],dep[N];
	ll F[N],G[N];
	ll v[N],V[N],Mn;
	void dg(int x,int fa){
		up[x]=fa,dep[x]=1;
		dep[x]=dep[fa]+1;
		for(int i=ls[x];i;i=nx[i]){
			if(e[i]==fa)continue;
			dg(e[i],x);
		}
	}
	void dg1(int x,int fa,int K){
		v[x]=a[x],V[x]=0;
		ll mx1=0,mx2=0;
		for(int i=ls[x];i;i=nx[i]){
			if(K==e[i])continue;
			if(e[i]==fa)continue;
			dg1(e[i],x,K);
			if(v[e[i]]>mx1)mx2=mx1,mx1=v[e[i]];
			if(v[e[i]]>mx2)mx2=v[e[i]];
			V[x]=max(V[x],V[e[i]]);
		}v[x]=min(b[x],a[x]+mx1+mx2);
		V[x]=max(V[x],v[x]);
	}
	void dg2(int x,int fa,int K){
		ll Vtm=V[x],vtm=v[x];
		ll mx1=0,mx2=0,mx3=0;int m1=0,m2=0;
		ll Mx1=0,Mx2=0;int M1=0;
		for(int i=ls[x];i;i=nx[i]){
			if(K==e[i])continue;
			if(v[e[i]]>mx1){mx3=mx2,mx2=mx1,m2=m1,mx1=v[e[i]],m1=e[i];continue;}
			if(v[e[i]]>mx2){mx3=mx2,mx2=v[e[i]],m2=e[i];continue;}
			if(v[e[i]]>mx3){mx3=v[e[i]];continue;}
		}
		for(int i=ls[x];i;i=nx[i]){
			if(K==e[i])continue;
			if(V[e[i]]>Mx1){Mx2=Mx1,Mx1=V[e[i]],M1=e[i];continue;}
			if(V[e[i]]>Mx2){Mx2=V[e[i]];continue;}
		}
		v[x]=min(b[x],a[x]+mx1+mx2);
		V[x]=max(Mx1,v[x]);
		Mn=min(Mn,V[x]);
		for(int i=ls[x];i;i=nx[i]){
			if(K==e[i])continue;
			if(e[i]==fa)continue;
			v[x]=min(mx1+mx2+a[x],b[x]);
			if(m2==e[i])v[x]=min(mx1+mx3+a[x],b[x]);
			if(m1==e[i])v[x]=min(mx2+mx3+a[x],b[x]);
			V[x]=max((M1==e[i]?Mx2:Mx1),v[x]);
			dg2(e[i],x,K);
		}V[x]=Vtm,v[x]=vtm;
	}
	bool vis[N];
	int mx[N],fr[N],dfa,w;
	void dg3(int x,int fa){
		mx[x]=0,fr[x]=x;
		for(int i=ls[x];i;i=nx[i]){
			if(vis[e[i]])continue;
			if(e[i]==fa)continue;
			dg3(e[i],x);
			if(dfa<mx[e[i]]+mx[x]+1)dfa=mx[e[i]]+mx[x]+1,w=fr[x];
			if(mx[e[i]]+1>mx[x])mx[x]=mx[e[i]]+1,fr[x]=fr[e[i]];
		}
	}
	int d[N],cnt,sz[N],dp[N],SZ;
	void dg4(int x,int fa){
		sz[x]=0,mx[x]=0;SZ++;
		for(int i=ls[x];i;i=nx[i]){
			if(vis[e[i]])continue;
			if(e[i]==fa)continue;
			dg4(e[i],x);
			if(sz[x]<sz[e[i]]+1)
				mx[x]=e[i],sz[x]=sz[e[i]]+1;
		}
	}
	void dg5(int x,int fa,int nxt){
		if(mx[x])dg5(mx[x],x,nxt);
		for(int i=ls[x];i;i=nx[i]){
			if(vis[e[i]])continue;
			if(e[i]==fa)continue;
			if(e[i]==mx[x])continue;
			d[++cnt]=sz[e[i]];
			dg5(e[i],x,e[i]);
		}
	}
	bool check(ll x,int X,int Y){
		fr(i,2,n)if(F[i]<=x&&G[i]<=x)return 1;
		int rt=1;
		while(1){
			int s=0,to=0;
			for(int i=ls[rt];i;i=nx[i]){
				if(dep[e[i]]<dep[rt])continue;
				if(G[e[i]]<=x)s=1,to=e[i];
			}if(!s)break;rt=to;
		}
		fr(i,2,n)vis[i]=(F[i]<=x);
		vis[1]=0,vis[up[rt]]=1,cnt=SZ=0;
		dfa=1,w=rt;
		dg3(rt,0);
		dg4(w,0);
		d[++cnt]=sz[w];
		dg5(w,0,w);
		stable_sort(d+1,d+1+cnt);
		int S=X;
		while(Y&&cnt)S+=d[cnt--]+1,Y--;
		return S>=2*SZ-2;
	}
	void work(){
		dg(1,0);
		fr(i,2,n){
			dg1(i,0,up[i]),Mn=V[i];
			dg2(i,0,up[i]),F[i]=Mn;
			dg1(up[i],0,i),Mn=V[up[i]];
			dg2(up[i],0,i),G[i]=Mn;
		}
		while(m--){
			int u=read(),v=read();
			u=min(u,2*n-1);
			v=min(v,min(u,n-1));
			ll l=0,r=1e9;
			if(u+v>=2*n-1){printf("0 ");continue;}
			while(l<=r){
				ll mid=(l+r)>>1;
				if(check(mid,u,v))r=mid-1;
				else l=mid+1;
			}
			printf("%lld ",l);
		}puts("");
	}
}
void work(){
	n=read(),m=read(),em=0;
	fr(i,1,n)ls[i]=0;
	fr(i,1,n)a[i]=read(),b[i]=read();
	fr(i,2,n){
		int u=read(),v=read();
		insert(u,v),insert(v,u);
	}
	if(n<=12)return Subtask1::work();
	return Subtask2::work();
}
char End;
int main(){
	cerr<<(&End-&Begin)/1024/1024<<endl;
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	id=read();int T=read();
	while(T--)work();
}