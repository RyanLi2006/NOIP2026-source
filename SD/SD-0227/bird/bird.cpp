#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,mod=1e9+7;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-48;
		c=getchar();
	}
	return x*f;
}
int c,T,n,p,ans,a[N];
struct segment_tree{
	int t[N<<2],tag[N<<2];
	inline void push_down(int l,int r,int u){
		int mid=(l+r)>>1;
		tag[u<<1]+=tag[u];
		t[u<<1]=(t[u<<1]+tag[u]*(mid-l+1));
		tag[u<<1|1]+=tag[u];
		t[u<<1|1]=(t[u<<1|1]+tag[u]*(mid-l+1));
		tag[u]=0;
		return;
	}
	void build(int l,int r,int u){
		if(l==r){
			t[u]=a[l];
			return;
		}
		int mid=(l+r)>>1;
		build(l,mid,u<<1);
		build(mid+1,r,u<<1|1);
		t[u]=t[u<<1]+t[u<<1|1];
		return;
	}
	void update(int l,int r,int u,int ll,int rr,int x){
		if(l>rr||r<ll)return;
		if(l>=ll&&r<=rr){
			tag[u]+=x;
			t[u]=(t[u]+(r-l+1)*x);
			return;
		}
		push_down(l,r,u);
		int mid=(l+r)>>1;
		update(l,mid,u<<1,ll,rr,x);
		update(mid+1,r,u<<1|1,ll,rr,x);
		t[u]=t[u<<1]+t[u<<1|1];
		return;
	}
	int query(int l,int r,int u,int ll,int rr){
		if(l>rr||r<ll)return 0;
		if(l>=ll&&r<=rr)return t[u];
		push_down(l,r,u);
		int mid=(l+r)>>1;
		return (query(l,mid,u<<1,ll,rr)+query(mid+1,r,u<<1|1,ll,rr));
	}
}ST;
inline int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
struct node{
	int x,l,r;
}pp[N];
vector<int>g;
map<vector<int>,int>mp;
bool vis[N];
void dfs(int now,int len){
	if(now==n){
//		for(int i=1;i<=len;i++)printf("%lld %lld %lld\n",pp[i].x,pp[i].l,pp[i].r);
//		if(len==2&&pp[1].x==2&&pp[1].l==2&&pp[1].r==3&&pp[2].x==1&&pp[2].l==1&&pp[2].r==2)puts("########");
		for(int i=1;i<=n;i++)g.push_back(a[i]);
		for(int i=1;i<=len;i++){
			for(int j=pp[i].l;j<=pp[i].r;j++){
				g[j-1]=pp[i].x;
			}
		}
//		puts("!");
		if(mp[g]==1){
			while(g.size())g.pop_back();
			return;
		}
		mp[g]=1;
		int sum=0;
//		for(int i:g)printf("%lld",i);
//		puts("");
		for(int i:g)sum+=i;
		ans=(ans+ksm(p,sum))%mod;
		while(g.size())g.pop_back();
		return;
	}
	for(int i=1;i<=n;i++){
		if(vis[i])continue;
		vis[i]=1;
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				pp[len+1]={i,l,r};
				dfs(now+1,len+1);
			}
		}
		vis[i]=0;
		dfs(now+1,len);
	}
	return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),T=read();
	while(T--){
		n=read(),p=read();ans=0;
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=1;i<=n;i++)vis[i]=0;
		mp.clear();
		dfs(0,0);
		printf("%lld\n",ans);
	}
	return 0;
}
/*
0 1
3 1
3 2 1
*/
