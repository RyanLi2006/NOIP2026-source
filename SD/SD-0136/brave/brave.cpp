#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1e18;
int C,T;
int n,q;
int A[500005];
int X[500005];
int XX[500005];
struct Node{
	int b,y,r;
}ask[500005];
int b[1000005];
int tot;


struct node{
	int maxn;
	int mexn;
	int pos;
	int ps;
	int v2;
	int v1;
}tree[2000005];
inline void update(int p){
	if (tree[p<<1].maxn>tree[p<<1|1].maxn){
		tree[p].maxn=tree[p<<1].maxn;
		tree[p].pos=tree[p<<1].pos;
		tree[p].mexn=max(tree[p<<1].mexn,tree[p<<1|1].maxn);
	}
	else if (tree[p<<1].maxn<tree[p<<1|1].maxn){
		tree[p].maxn=tree[p<<1|1].maxn;
		tree[p].pos=tree[p<<1|1].pos;
		tree[p].mexn=max(tree[p<<1].maxn,tree[p<<1|1].mexn);
	}
	else{
		tree[p].maxn=tree[p<<1].maxn;
		tree[p].pos=tree[p<<1].pos;
		tree[p].mexn=max(tree[p<<1].mexn,tree[p<<1|1].mexn);
	}
	
	if (tree[p<<1].v1>tree[p<<1|1].v1){
		tree[p].v1=tree[p<<1].v1;
		tree[p].ps=tree[p<<1].ps;
		tree[p].ps=tree[p<<1].ps;
		tree[p].v2=max(tree[p<<1].v2,tree[p<<1|1].v1);
	}
	else if (tree[p<<1].v1<tree[p<<1|1].v1){
		tree[p].v1=tree[p<<1|1].v1;
		tree[p].ps=tree[p<<1|1].ps;
		tree[p].v2=max(tree[p<<1].v1,tree[p<<1|1].v2);
	}
	else{
		tree[p].v1=tree[p<<1].v1;
		tree[p].ps=tree[p<<1|1].ps;
		tree[p].v2=max(tree[p<<1].v2,tree[p<<1|1].v2);
	}
	return;
}
int sum[1000005];
int suf[1000005];
inline void build(int p,int l,int r){
	if (l==r){
		tree[p].maxn=A[l]-sum[l-1];
		tree[p].mexn=-inf;
		tree[p].pos=l;
		tree[p].ps=l;
		tree[p].v1=A[l]-suf[l+1];
		tree[p].v2=-inf;
		return;
	}
	int mid=(l+r)/2;
	build(p<<1,l,mid);
	build(p<<1|1,mid+1,r);
	update(p);
	return;
}
inline pair<int,int>query(int p,int l,int r,int L,int R,int val){
	if (R<l || r<L){
		return make_pair(-1,-1);
	}
	if (tree[p].maxn<=val){
		return make_pair(-1,-1);
	}
	if (L<=l && r<=R){
		if (tree[p].mexn<=val){
			return make_pair(tree[p].maxn,tree[p].pos);
		}	
	}
	int mid=(l+r)/2;
	if (R<=mid){
		return query(p<<1,l,mid,L,R,val);
	}
	if (mid+1<=L){
		return query(p<<1|1,mid+1,r,L,R,val);
	}
	if (tree[p<<1].maxn>val){
		return query(p<<1,l,mid,L,mid,val);
	}
	else{
		return query(p<<1|1,mid+1,r,mid+1,R,val);
	}
}


inline pair<int,int>Query(int p,int l,int r,int L,int R,int val){
	if (R<l || r<L){
		return make_pair(-1,-1);
	}
	if (tree[p].v1<=val){
		return make_pair(-1,-1);
	}
	if (L<=l && r<=R){
		if (tree[p].v2<=val){
			return make_pair(tree[p].v1,tree[p].ps);
		}	
	}
	int mid=(l+r)/2;
	if (R<=mid){
		return Query(p<<1,l,mid,L,R,val);
	}
	if (mid+1<=L){
		return Query(p<<1|1,mid+1,r,L,R,val);
	}
	if (tree[p<<1|1].maxn>val){
		return Query(p<<1|1,mid+1,r,mid+1,R,val);
	}
	else{
		return Query(p<<1,l,mid,L,mid,val);
	}
}

inline void bl(int pos,int w,int lim){
	int pre=lower_bound(X+1,X+n+1,pos)-X-1;
	int nex=lower_bound(X+1,X+n+1,pos)-X;
	int op=1;
	if (w<A[nex] && w<A[pre]){
		cout<<w<<" ";
		return;
	}
	while (lim){
		if (w<A[pre] && w<A[nex]){
			break;
		}
		if (pre==0 || nex>n){
			break;
		}
		if (op){
			int d=b[X[nex]]-b[pos];
			if (lim<d){
				break;
			}
			lim-=d;
			if (A[nex]>w){
				op=0;
				pos=X[nex];
			}
			else{
				pos=X[nex];
				w+=A[nex];
				nex++;
			}
		}
		else{
			int d=b[pos]-b[X[pre]];
			if (lim<d){
				break;
			}
			lim-=d;
			if (A[pre]>w){
				op=1;
				pos=X[pre];
			}
			else{
				w+=A[pre];
				pos=X[pre];
				pre--;
			}
		}
	}
	cout<<w<<" ";
	return;
}

inline void solveC(){
	sum[0]=0;
	for (int i=1;i<=n;i++){
		sum[i]=sum[i-1]+A[i];
	}
	build(1,1,n);
	for (int i=1;i<=q;i++){
		int pos=ask[i].y;
		int w=ask[i].b;
		int lim=ask[i].r;
		
		lim-=(b[X[1]]-b[pos]);
		if (lim<0){
			cout<<w<<' ';
			continue;
		}
		int fes=upper_bound(XX+1,XX+n+1,XX[1]+lim)-XX-1;
		pair<int,int>pi=query(1,1,n,1,fes,w);
		if (pi.first!=-1){
			cout<<w+sum[pi.second-1]<<" ";
			continue;
		}
		else{
			cout<<w+sum[fes]<<' ';
			continue;
		}
	}
	return;
}
inline void work(int pos,int w,int lim){
	int pre=lower_bound(X+1,X+n+1,pos)-X-1;
	int nex=lower_bound(X+1,X+n+1,pos)-X;
	int op=1;
	if (w<A[nex] && w<A[pre]){
		cout<<w<<" ";
		return;
	}
	while (lim){
		if (w<A[nex] && w<A[pre]){
			break;
		}
		if (nex>n || pre<1){
			break;
		}
		if (op==1){
			int d=b[X[nex]]-b[pos];
			if (lim<d){
				break;
			}
			lim-=d;
			int fes=upper_bound(XX+1,XX+n+1,XX[nex]+lim)-XX-1;
			pair<int,int>pi=query(1,1,n,nex,fes,w-sum[nex-1]);
			if (pi.first!=-1){
				d=b[XX[pi.second]]-b[pos];
				lim-=d;
				pos=pi.second;
				nex=pos;
				w+=(sum[pi.second-1]-sum[nex-1]);
				op=0;
			}
			else{
				w+=(sum[nex]-sum[nex-1]);
				break;
			}
		}
		else{
			int d=b[pos]-b[X[pre]];
			if (lim<d){
				break;
			}
			lim-=d;
			int L=1;
			int R=pre;
			int PP=R;
			while (L<=R){
				int Mid=(L+R)/2;
				if (b[pre]-b[Mid]<=lim){
					R=Mid-1;
					PP=Mid;
				}
				else{
					L=Mid+1;
				}
			}
			pair<int,int>pi=Query(1,1,n,PP,pre,w-suf[pre+1]);
			if (pi.first!=-1){
				d=b[pos]-b[XX[pi.second]];
				lim-=d;
				pos=pi.second;
				w+=(suf[pi.second+1]-suf[pre+1]);
				op=1;
				pre=pos;
			}
			else{
				w+=(suf[PP]-suf[pre+1]);
				break;
			}
		}
	}
	cout<<w<<' ';
	return;
}
inline void clear(){
	tot=0;
	return;
}
inline void solve(){
	cin>>n>>q;
	for (int i=1;i<=n;i++){
		cin>>A[i];
	}
	for (int i=1;i<=n;i++){
		cin>>X[i];
		XX[i]=X[i];
		b[++tot]=X[i];
	}
	X[n+1]=inf;
	X[0]=-inf;
	for (int i=1;i<=q;i++){
		cin>>ask[i].b>>ask[i].y>>ask[i].r;
		b[++tot]=ask[i].y;
	}
	sort(b+1,b+tot+1);
	tot=unique(b+1,b+tot+1)-(b+1);
	for (int i=1;i<=n;i++){
		X[i]=lower_bound(b+1,b+tot+1,X[i])-b;
	}
	X[0]=-inf;
	X[n+1]=inf; 
	A[0]=inf;
	A[n+1]=inf;
	for (int i=1;i<=q;i++){
		ask[i].y=lower_bound(b+1,b+tot+1,ask[i].y)-b;
	}
	if (C==1){
		for (int i=1;i<=q;i++){
			bl(ask[i].y,ask[i].b,ask[i].r);	
		}
		cout<<'\n';
		return;
	}
	if (15<=C && C<=17){
		solveC();
		cout<<"\n";
		return;
	}
	for (int i=1;i<=n;i++){
		sum[i]=sum[i-1]+A[i];
	}
	suf[n+1]=0;
	build(1,1,n);
	for (int i=n;i>=1;i--){
		suf[i]=suf[i+1]+A[i];
	}
	for (int i=1;i<=q;i++){
		work(ask[i].y,ask[i].b,ask[i].r);
	}
	cout<<"\n";
	return;
}
signed main(){
	sum[0]=0;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while (T--){
		solve();
	}
	return 0;
} 

/*


15 1

6 4
1 20 100 4000 500000 60000000
1 10 20 40 50 60

5 0 10000000
1000000000 -1 10
1234567890 -2 59
1 -3 4


*/
