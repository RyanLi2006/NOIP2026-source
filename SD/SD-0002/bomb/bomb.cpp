#include<bits/stdc++.h>
using namespace std;
namespace file_read{
	char ib[1<<25],*ip1=ib,*ip2=ib;
	inline char gc(){
		return ((ip1==ip2&&(ip2=(ip1=ib)+fread(ib,1,1<<25,stdin))),ip1==ip2?EOF:*ip1++);
	}
	inline int read(){
		int x=0;char c=gc();
		while(c<'0'||c>'9')c=gc();
		while(c>='0'&&c<='9')x=(x<<3)+(x<<1)+(c^'0'),c=gc();
		return x;
	}
	inline long long readl(){
		long long x=0;char c=gc();
		while(c<'0'||c>'9')c=gc();
		while(c>='0'&&c<='9')x=(x<<3)+(x<<1)+(c^'0'),c=gc();
		return x;
	}
	char ob[1<<25],*op=ob;
	inline void pc(char c){
		*op++=c;
	}
	void write(long long x){//x>=0
		if(x<10){
			pc(x+'0');return;
		}
		write(x/10);pc(x%10+'0');
	}
	void final_write(){
		fwrite(ob,op-ob,1,stdout);
	}
}//64MB
using file_read::read;
using file_read::readl;
using file_read::pc;
using file_read::write;
using file_read::final_write;
int te,T,n,q;
const int N=4005;
int a[N],b[N];
int hd[N],nxt[2*N],dy[2*N],ht;
void adde(int u,int v){
	nxt[++ht]=hd[u],hd[u]=ht,dy[ht]=v;
}
int f1[N],f2[N],fa[N];
//min(b,a+mx1+mx2)
//O(n^2) yuchuli
//40pts
void dfs1(int x,int la){
	for(int i=hd[x];i;i=nxt[i]){
		int cu=dy[i];
		if(cu==la)continue;
		fa[cu]=x;dfs1(cu,x);
	}
}
int f[N],fmx[N],_fa[N];
int ban;
void dfs2(int x,int la){
	fmx[x]=0;
	int m1=0,m2=0;
	for(int i=hd[x];i;i=nxt[i]){
		int cu=dy[i];
		if(cu==la||cu==ban)continue;
		_fa[cu]=x;dfs2(cu,x);
		fmx[x]=max(fmx[x],fmx[cu]);
		if(m1<f[cu])m2=m1,m1=f[cu];
		else if(m2<f[cu])m2=f[cu];
	}
	f[x]=min(0ll+a[x]+m1+m2,0ll+b[x]);
	fmx[x]=max(fmx[x],f[x]);
}
int _f[N],_fmx[N],an;
void dfs22(int x,int la){
	int m1=_f[x],m2=0,m3=0;
	int mx1=_fmx[x],mx2=0;
	for(int i=hd[x];i;i=nxt[i]){
		int cu=dy[i];
		if(cu==la||cu==ban)continue;
		int ff=f[cu],fm=fmx[cu];
		if(m1<ff)m3=m2,m2=m1,m1=ff;
		else if(m2<ff)m3=m2,m2=ff;
		else if(m3<ff)m3=ff;
		if(mx1<fm)mx2=mx1,mx1=fm;
		else if(mx2<fm)mx2=fm;
	}
	int mx=max(_fmx[x],fmx[x]);
	int F=min(0ll+a[x]+m1+m2,0ll+b[x]);
	an=min(an,max(F,mx));
	for(int i=hd[x];i;i=nxt[i]){
		int cu=dy[i];
		if(cu==la||cu==ban)continue;
		int ff=f[cu],fm=fmx[cu];
		_fmx[cu]=(mx1==fm?mx2:mx1);
		_f[cu]=min(0ll+a[x]+(ff==m1?m2+m3:ff==m2?m1+m3:m1+m2),0ll+b[x]);
		_fmx[cu]=max(_fmx[cu],_f[cu]);
		dfs22(cu,x);
	}
}
int suan(int x,int y){
	ban=y;
	_fa[x]=0;dfs2(x,y);
	_f[x]=_fmx[x]=0;an=1e9;dfs22(x,y);
	return an;
}
struct apple{
	int f,x,y;
	apple(int f=0,int x=0,int y=0):f(f),x(x),y(y){}
	bool operator<(const apple &other)const{
		return f<other.f;
	}
}e[2*N];
//f1内子树,f2外子树
int getf(int x,int y){
	if(x==fa[y])return f2[y];
	return f1[x];
}
int vist[N];
void dfsfg(int x,int la){
	if(vist[x])return;
	vist[x]=1;
	for(int i=hd[x];i;i=nxt[i]){
		int cu=dy[i];
		if(cu==la)continue;
		dfsfg(cu,x);
	}
}
int dep[N];
void dfs3(int x,int la){
	for(int i=hd[x];i;i=nxt[i]){
		int cu=dy[i];
		if(cu==la||vist[cu])continue;
		dep[cu]=dep[x]+1;dfs3(cu,x);
	}
}
int md[N],vi[N],dc[N];
void dfs4(int x,int la){
	md[x]=0;int w=0;
	for(int i=hd[x];i;i=nxt[i]){
		int cu=dy[i];
		if(cu==la||vist[cu])continue;
		dep[cu]=dep[x]+1;
		dfs4(cu,x);
		if(md[x]<md[cu]+1)md[x]=md[cu]+1,w=cu;
	}
	vi[w]=1;
}
int ans[2*N][N];
void gai(int x,int y,int z){
	ans[x][y]=min(ans[x][y],z);
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	te=read();T=read();
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=ht;++i)nxt[i]=dy[i]=0;
		for(int i=1;i<=n;++i)hd[i]=0;
		ht=0;
		for(int i=1;i<=n;++i)a[i]=read(),b[i]=read();
		for(int i=1;i<n;++i){
			int u=read(),v=read();
			adde(u,v);adde(v,u);
		}
		dfs1(1,0);
		for(int i=2;i<=n;++i)f1[i]=f2[i]=1e9;
		for(int x=2;x<=n;++x){
			f1[x]=suan(x,fa[x]);
			f2[x]=suan(fa[x],x);
		}
		/*
		for(int z=1;z<=n;++z){
			dfs2(z,0);
			for(int i=1;i<=n;++i)if(i!=z){
				int j=_fa[i];
				if(j==fa[i])f1[i]=min(f1[i],fmx[i]);
				else f2[j]=min(f2[j],fmx[i]);
			}
		}
		*/
		//for(int i=2;i<=n;++i)printf("!! %d %d %d\n",i,f1[i],f2[i]);
		//T
		int mn=1e9;
		for(int i=1;i<=n;++i){
			int mx=0;
			for(int j=hd[i];j;j=nxt[j]){
				int cu=dy[j];mx=max(mx,getf(cu,i));
			}
			mn=min(mn,mx);
		}
		int t=0;
		for(int i=2;i<=n;++i){
			e[++t]=apple(f1[i],i,fa[i]);
			e[++t]=apple(f2[i],fa[i],i);
		}
		sort(e+1,e+t+1);
		for(int i=0;i<=2*n;++i)for(int j=0;j<=n;++j)
			ans[i][j]=mn;
		for(int i=1;i<=n;++i)vist[i]=0;
		for(int i=0;i<=t;++i){
			if(e[i].f>=mn)break;
			if(i){
				int x=e[i].x,y=e[i].y;
				dfsfg(x,y);
			}
			int w=0;
			for(int j=1;j<=n;++j)if(!vist[j]){
				w=j;break;
			}
			if(!w){
				mn=min(mn,e[i].f);break;
			}
			int cnt=0;
			for(int j=1;j<=n;++j)
				cnt+=!vist[j],dep[j]=vi[j]=0;
			int W=2*(cnt-1);
			dfs3(w,0);
			int u=w;
			for(int j=1;j<=n;++j)if(!vist[j]){
				if(dep[u]<dep[j])u=j;
			}
			dep[u]=0;dfs4(u,0);
			int dt=0;
			for(int j=1;j<=n;++j)if(!vist[j]&&!vi[j]){
				dc[++dt]=md[j]+(j!=u);
			}
			sort(dc+1,dc+dt+1,greater<int>());
			for(int j=1;j<=dt;++j){
				W-=dc[j];
				gai(W,j-1,e[i].f);
			}
			//尽可能降低W,cntR,e[i].f
		}
		for(int i=0;i<=2*n;++i)for(int j=1;j<=n;++j){
			ans[i][j]=min(ans[i][j],ans[i][j-1]);
		}
		for(int i=1;i<=2*n;++i)for(int j=0;j<=n;++j){
			ans[i][j]=min(ans[i][j],ans[i-1][j]);
		}
		while(q--){
			int w=read(),r=read();
			printf("%d%c",min(mn,ans[min(w,2*n)][min(r,n)]),q==0?'\n':' ');
		}
	}
	return 0;
}
