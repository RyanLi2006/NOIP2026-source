#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int tr[N<<2],sum[N<<2],lazy[N<<2];

int c,T,n,q;
struct monster{
	int x,a;
}m[N];
int x[N],a[N];

bool cmp(monster a,monster b){return a.x<b.x;}

void pushdown(int x,int l,int r){
	if(lazy[x]==0) return;
	lazy[x<<1]=lazy[x];
	lazy[x<<1|1]=lazy[x];
	lazy[x]=0;
	tr[x]=0;
	sum[x]=0;
}

void build(int x,int l,int r){
	if(l==r){
		tr[x]=m[l].x;
		sum[x]=m[l].a;
		lazy[x]=0;
//		cout<<x<<" "<<l<<" "<<r<<" "<<tr[x]<<"\n";
		return;
	}
	int mid=l+r>>1;
	build(x<<1,l,mid);
	build(x<<1|1,mid+1,r);
	tr[x]=max(tr[x<<1],tr[x<<1|1]);
	sum[x]=sum[x<<1]+sum[x<<1|1];
//	cout<<x<<" "<<l<<" "<<r<<" "<<tr[x]<<"\n";
}

void modify(int x,int l,int r,int L,int R,int v){
	if(l==r){
		tr[x]=v;
		return;
	}
	int mid=l+r>>1;
	if(L<=l&&r<=R) lazy[x]=-1;
	else if(R<l||L>r) return;
	modify(x<<1,l,mid,L,R,v);
	modify(x<<1|1,mid+1,r,L,R,v);
	tr[x]=max(tr[x<<1],tr[x<<1|1]);
	sum[x]=sum[x<<1]+sum[x<<1|1];
}

int query(int x,int l,int r,int L,int R){
//	cout<<x<<" "<<l<<" "<<r<<" "<<tr[x]<<"\n";
	int mid=l+r>>1;
	pushdown(x,l,r);
	if(L<=l&&r<=R) return tr[x];
	else if(R<l||L>r) return 0;
	return max(query(x<<1,l,mid,L,R),query(x<<1|1,mid+1,r,L,R));
}

int querySum(int x,int l,int r,int L,int R){
	int mid=l+r>>1;
	pushdown(x,l,r);
	if(L<=l&&r<=R) return sum[x];
	else if(R<l||L>r) return 0;
//	cout<<x<<" "<<l<<" "<<r<<" "<<L<<" "<<R<<"Seg\n";
	return querySum(x<<1,l,mid,L,R)+querySum(x<<1|1,mid+1,r,L,R);
}

int Nextfind(int op,int &st,int &steps,int &y){
	if(op==-1){
		int r=st,l=upper_bound(x+1,x+1+n,x[st]-steps)-1-x;
		while(l<r){
			int mid=l+r>>1;
//			cout<<mid<<" ";
			if(query(1,1,n,mid,st)>y) l=mid+1;
			else r=mid;
		}		
		steps-=x[st]-x[l];
		y+=querySum(1,1,n,l,st-1); 
		modify(1,1,n,l,st-1,0);
		return l;
	}
	else{
		int l=st,r=upper_bound(x+1,x+1+n,steps+x[st])-1-x;
//		for(int i=1;i<=n;i++) cout<<x[i]<<" ";cout<<"\n";
//		cout<<y<<" "<<steps<<" "<<x[st]<<" "<<upper_bound(x+1,x+1+n,steps+x[st])-1-x<<"\n";
		while(l<r){
			int mid=l+r+1>>1;
//			cout<<mid<<" ";
			if(query(1,1,n,st,mid)>y) r=mid-1;
			else l=mid;
		}
		steps-=x[l]-x[st];
//		cout<<steps<<" "<<l<<"---\n";
		y+=querySum(1,1,n,st+1,l);
//		cout<<querySum(1,1,n,st+1,l)<<" "<<y<<"(y)\n";
		modify(1,1,n,st,l,0);
		return l;
	}
	return 0;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>m[i].a;
		for(int i=1;i<=n;i++) cin>>m[i].x;
		sort(m+1,m+1+n,cmp);
		for(int i=1;i<=n;i++) x[i]=m[i].x;
		for(int i=1;i<=n;i++) a[i]=m[i].a;
//		for(int i=1;i<=n;i++) cout<<a[i]<<" ";		cout<<"\n";
		while(q--){
			build(1,1,n);
//			cout<<querySum(1,1,n,2,2)<<"???\n\n";
			long long b,y,r;
			cin>>y>>b>>r;
			auto cur=lower_bound(x+1,x+1+n,b)-x;
//			cout<<cur<<" "<<y<<"\n";
			r-=x[cur]-b;
			b=x[cur];
			int dir=-1;
			if(a[cur]>=y){
				y+=a[cur];
				modify(1,1,n,cur,cur,0);
				cur=Nextfind(1,cur,r,y);
				dir=1;
			}
			else cur=Nextfind(-1,cur,r,y);
//			cout<<cur<<" "<<y<<"(mainy)\n";
			while(r&&cur!=0&&cur!=n+1){
//				cout<<cur<<" dis : "<<r<<"\n"; 
				if(y>a[cur]) dir*=-1;
				int nxt=Nextfind(dir,cur,r,y);
				if(nxt==cur)break;
				cur=nxt;
			}
			cout<<y<<" ";
//			return 0;
		}
		cout<<"\n";
	}
}
/*
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100*/
