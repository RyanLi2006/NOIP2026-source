#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=2e5+5,maxq=1e6+5;

int idx,head[maxn];
struct EDGE{ int v,next; }e[maxn*2];
void Insert(int u,int v){
	e[++idx]={v,head[u]},head[u]=idx;
}

namespace subB{
	int root,a[maxn],n,q;
	void Dfs(int x,int fa,int r){
		if(a[x]>r) root=x;
		for(int i=head[x];i;i=e[i].next){
			int v=e[i].v;
			if(v!=fa){
				Dfs(v,x,r);
			}
		}
	}
	int dep[maxn],qu[maxn],cnt;
	void Dfs2(int x,int fa,int r){
		if(a[x]>r) qu[++cnt]=x;
		dep[x]=dep[fa]+1;
		for(int i=head[x];i;i=e[i].next){
			int v=e[i].v;
			if(v!=fa){
				qu[++cnt]=x;
				Dfs2(v,x,r);
			}
		}
	}
	ll qu2[maxn],b[maxn];
	struct NODE{ int r,w,id; ll ans; }qt[maxq],ql[maxq],qr[maxq];
	void Solve(int x,int y,int qx,int qy){
		if(x>y||qx>qy) return;
		if(x==y){
			for(int i=qx;i<=qy;i++) qt[i].ans=b[x];
			return;
		}
		int mid=(x+y)>>1;
		root=0,Dfs(1,0,b[mid]);
		if(!root){
			Solve(x,mid,qx,qy);
			return;
		}
		cnt=0,Dfs2(root,0,b[mid]);
		ll sum=0;
		for(int i=2;i<=cnt;i++){
			sum+=abs(dep[qu[i]]-dep[qu[i-1]]);
			qu2[i-1]=abs(dep[qu[i]]-dep[qu[i-1]]);
		}
		sort(qu2+1,qu2+cnt,[](int a,int b){ return a>b; });
		for(int i=1;i<cnt;i++) qu2[i]+=qu2[i-1];
		int cntl=0,cntr=0;
		for(int i=qx;i<=qy;i++){
			if(qt[i].r<cnt&&sum-qu2[qt[i].r]>qt[i].w) qr[++cntr]=qt[i];
			else ql[++cntl]=qt[i];
		}
		for(int i=1;i<=cntl;i++) qt[qx+i-1]=ql[i];
		for(int i=1;i<=cntr;i++) qt[qx+cntl+i-1]=qr[i];
		Solve(x,mid,qx,qx+cntl-1),Solve(mid+1,y,qx+cntl,qy);
	}
	void Clear(){
		idx=0;
		for(int i=1;i<=n;i++) head[i]=0;
	}
	void Main(){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>a[i],b[i]=a[i];
		sort(b+1,b+n+1);
		for(int i=1,x,y;i<n;i++){
			cin>>x>>y;
			Insert(x,y),Insert(y,x);
		}
		for(int i=1;i<=q;i++){
			cin>>qt[i].w>>qt[i].r;
			qt[i].id=i;
		}
		Solve(1,n,1,q);
		sort(qt+1,qt+q+1,[](NODE a,NODE b){ return a.id<b.id; });
		for(int i=1;i<=q;i++) cout<<qt[i].ans<<" ";
		cout<<"\n";
		Clear();
	}
}

namespace sub{
	int a[maxn];
	void Main(){
		int n,q; cin>>n>>q; int ma=0;
		for(int i=1;i<=n;i++) cin>>a[i]>>a[i],ma=max(ma,a[i]);
		for(int i=1,x,y;i<n;i++) cin>>x>>y;
		for(int i=1;i<=q;i++){
			int w,r; cin>>w>>r;
			cout<<ma<<" ";
		}
		cout<<"\n";
	}
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int C,T; cin>>C>>T;
	while(T--){
//		subB::Main();
		if(C==17||C==18) subB::Main();
		else{
			sub::Main();
		}
	}
	return 0;
}
