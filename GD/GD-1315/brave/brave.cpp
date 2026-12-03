#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 500010
#define inf 1000000000000000000ll
int C;
int n,q;
int a[N];
int _a[N];
int X[N];
int sum[N];
int suf[N];

#define lc(p) (p<<1)
#define rc(p) (p<<1|1)
struct node{
	int l,r,mx;
};
struct seg_tree1{
	node tr[N<<2];
	
	void pushup(int p){
		tr[p].mx=max(tr[lc(p)].mx,tr[rc(p)].mx);
	}
	void build(int p,int l,int r){
		tr[p]={l,r,0};
		if(l==r){
			tr[p].mx=a[l]-sum[l-1];
			return;
		}
		int mid=(l+r)>>1;
		build(lc(p),l,mid);build(rc(p),mid+1,r);
		pushup(p);
	}
	int query(int p,int l,int r){
		if(tr[p].r<l||tr[p].l>r)return -inf;
		if(l<=tr[p].l&&tr[p].r<=r)return tr[p].mx;
		return max(query(lc(p),l,r),query(rc(p),l,r));
	}
}tr1;
struct seg_tree2{
	node tr[N<<2];
	
	void pushup(int p){
		tr[p].mx=max(tr[lc(p)].mx,tr[rc(p)].mx);
	}
	void build(int p,int l,int r){
		tr[p]={l,r,0};
		if(l==r){
			tr[p].mx=a[l]-suf[l+1];
			return;
		}
		int mid=(l+r)>>1;
		build(lc(p),l,mid);build(rc(p),mid+1,r);
		pushup(p);
	}
	int query(int p,int l,int r){
		if(tr[p].r<l||tr[p].l>r)return -inf;
		if(l<=tr[p].l&&tr[p].r<=r)return tr[p].mx;
		return max(query(lc(p),l,r),query(rc(p),l,r));
	}
}tr2;

void solve(){
	memset(a,0,sizeof(a));
	memset(_a,0,sizeof(_a));
	memset(X,0,sizeof(X));
	memset(sum,0,sizeof(sum));
	memset(suf,0,sizeof(suf));
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++)_a[i]=a[i];
	for(int i=n;i>=1;i--)suf[i]=suf[i+1]+a[i];
	a[0]=0,a[n+1]=inf;
	_a[n+1]=0,_a[0]=inf;
	sum[0]=0,sum[n+1]=sum[n];
	suf[n+1]=0,suf[0]=suf[1];
	for(int i=1;i<=n;i++)cin>>X[i];
	X[0]=-inf;X[n+1]=inf;
		
	tr1.build(1,1,n);
	tr2.build(1,1,n);
	
	while(q--){
		int b,Y,tim;cin>>b>>Y>>tim;
		int id=lower_bound(X+1,X+n+1,Y)-X;
		int L=id-1,R=id;
		bool flag=1;
		int ans=b;
		while(tim>=(flag?X[R]-Y:Y-X[L])){
			if(b<a[L]&&b<a[R])break;
			if(flag){
				int num=b-sum[R-1];
				int l=R,r=n;
				int ed=l-1;
				while(l<=r){
					int mid=(l+r)>>1;
					if(num>=tr1.query(1,l,mid)&&tim>=X[mid]-Y)l=mid+1,ed=mid;
					else r=mid-1;
				}
				ed++;
				b+=sum[ed-1]-sum[R-1];
				tim-=X[ed]-Y;
				Y=X[ed];
				R=ed;
				if(ed==n+1)break;
				flag^=1;
			}
			else{
				int num=b-suf[L+1];
				int l=1,r=L;
				int ed=r+1;
				while(l<=r){
					int mid=(l+r)>>1;
					if(num>=tr2.query(1,mid,r)&&tim>=Y-X[mid])r=mid-1,ed=mid;
					else l=mid+1;
				}
				ed--;
				b+=suf[ed+1]-suf[L+1];
				tim-=Y-X[ed];
				Y=X[ed];
				L=ed;
				if(ed==0)break;
				flag^=1;
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int T;cin>>C>>T;
	while(T--)solve();
	
	return 0;
}
