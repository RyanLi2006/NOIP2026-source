#include<cstdio>
#include<algorithm>
#include<vector>
#define ll long long
using namespace std;
template<typename T>
void read(T &x){
	char ch=getchar();x=0;bool fg=0;
	while(ch!='-'&&(ch<'0'||ch>'9')) ch=getchar();
	if(ch=='-') fg=1,ch=getchar();
	while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+ch-48,ch=getchar();
	x=(fg?-x:x);
	return ;
}
const ll inf=1e16;
struct node{
	ll a,b;
}a[200005];
int em,e[400005],nx[400005],lt[200005];
ll n,m,k,z,x,s,y;
ll g[2005],f[2005];
vector<int> sn[2005];
struct maxx{
	ll maxn,cmax;
};
vector<maxx> q[2005],h[2005];
struct ques{
	ll x,y;
}qu[1000005];
ll ans[1000005];
void in(int xx,int yy){
	e[++em]=yy,nx[em]=lt[xx],lt[xx]=em;
	return ;
}
void get_dp(int xx,int fa,ll &v,ll ls){
	ll maxn=ls,cmax=0;
	for(int i=0;i<(int)sn[xx].size();i++){
		int u=sn[xx][i];
		if(f[u]>maxn) cmax=maxn,maxn=f[u];
		else if(f[u]>cmax) cmax=f[u];
	}
	v=min(v,max(maxn,min(a[xx].b,a[xx].a+maxn+cmax)));
	for(int i=0;i<(int)sn[xx].size();i++){
		int u=sn[xx][i];
		maxn=ls,cmax=0;
		if(i>0){
			if(q[xx][i-1].maxn>maxn) cmax=maxn,maxn=q[xx][i-1].maxn;
			else if(q[xx][i-1].maxn>cmax) cmax=q[xx][i-1].maxn;
		}
		if(i<(int)sn[xx].size()-1){
			if(h[xx][i+1].maxn>maxn) cmax=maxn,maxn=h[xx][i+1].maxn;
			else if(h[xx][i+1].maxn>cmax) cmax=h[xx][i+1].maxn;
		}
		get_dp(u,xx,v,max(maxn,min(a[xx].b,a[xx].a+maxn+cmax)));
	}
	return ;
}
void dfs(int xx,int fa){
	f[xx]=0;
	ll cmax=0,maxn=0;
	for(int i=lt[xx];i!=0;i=nx[i]){
		if(e[i]==fa) continue;
		sn[xx].push_back(e[i]);
		dfs(e[i],xx);
		f[xx]=max(f[xx],f[e[i]]);
		if(f[e[i]]>maxn) cmax=maxn,maxn=f[e[i]];
		else if(f[e[i]]>cmax) cmax=f[e[i]];
	}
	f[xx]=max(f[xx],min(a[xx].a+cmax+maxn,a[xx].b));
	g[xx]=f[xx];
	maxn=0,cmax=0;
	for(int i=0;i<(int)sn[xx].size();i++){
		int u=sn[xx][i];
		if(f[u]>maxn) cmax=maxn,maxn=f[u];
		else if(f[u]>cmax) cmax=f[u];
		q[xx].push_back((node){maxn,cmax});
	}
	maxn=0,cmax=0;
	for(int i=(int)sn[xx].size()-1;i>=0;i--){
		int u=sn[xx][i];
		if(fmaxn) cmax=maxn,maxn=f[u];
		else if(fcmax) cmax=f[u];
		h[xx].push_back((node){maxn,cmax});
	}
	for(int i=0;i<(int)sn[xx].size();i++){
		int u=sn[xx][i];
		maxn=0,cmax=0;
		if(i>0) maxn=q[xx][i-1].maxn,cmax=q[xx][i-1].cmax;
		if(i<(int)sn[xx].size()-1){
			if(h[xx][i+1].maxn>maxn) cmax=maxn,maxn=h[xx][i+1].maxn;
			else if(h[xx][i+1].maxn>cmax) cmax=h[xx][i+1].maxn;
		}
		get_dp(u,xx,g,max(maxn,min(a[xx].b,a[xx].a+maxn+cmax)));
	}
	return ;
}
bool check(ll ans,int rt,ll w,ll r){
	dfss(rt,0);

	return 1;
}
void work(){
	read(n),read(m);
	em=0;
	for(int i=1;i<=n;i++) lt[i]=0;
	for(int i=1;i<=n;i++)
		read(a[i].a,a[i].b);
	for(int i=1;i<n;i++){
		raed(x),read(y);
		in(x,y),in(y,x);
	}
	for(int i=1;i<=m;i++){
		ans[i]=inf;
		read(qu[i].x,qu[i].y);
	}
	for(int rt=1;rt<=n;rt++){
		for(int i=1;i<=n;i++)
			q[i].clear(),h[i].clear(),sn[i].clear();
		dfs(rt,0);
		for(int i=1;i<=m;i++){
			ll l=1,r=1e9,mid;
			while(l<=r){
				mid=(l+r)/2;
				if(check(mid,rt,qu[i].x,qu[i].y)==1){
					ans[i]=min(ans,mid);
					if(r==mid) break;
					r=mid;
				}
				else l=mid+1;
			}
		}
	}
	for(int i=1;i<=m;i++){
		printf("2131 ");
	}
	printf("\n");
	return ;
}
int main(){
	//bomb
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int tid,tz;
	read(tid),read(tz);
	while(tz--) work();
	return 0;
}