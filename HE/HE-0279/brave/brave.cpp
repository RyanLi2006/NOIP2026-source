#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);

const int inf=0x3f3f3f3f3f3f3f3f;
const int N=6e5+5;
int n,Q,a[N],x[N],lsh[N],pre[N];
int lsh2[N],nl;
struct queries{int a,xx,x,t,r,i,ans;}q[N];
int tr[N*4];
void push_up(int k) {tr[k]=min(tr[k<<1],tr[k<<1|1]);}
void build(int l=1,int r=n,int k=1)
{
	tr[k]=inf;
	if(l==r) return ;
	int mid=(l+r)>>1;build(l,mid,k<<1);build(mid+1,r,k<<1|1);
	push_up(k);
}
void update(int p,int v,int l=1,int r=n,int k=1)
{
	if(l==r) return tr[k]=min(tr[k],v),void();
	int mid=(l+r)>>1;
	if(p<=mid) update(p,v,l,mid,k<<1);
	else update(p,v,mid+1,r,k<<1|1);
	push_up(k);
}
int query(int ll,int rr,int l=1,int r=n,int k=1)
{
	if(ll<=l && r<=rr) return tr[k];
	int mid=(l+r)>>1,res=inf;
	if(ll<=mid) res=min(res,query(ll,rr,l,mid,k<<1));
	if(mid+1<=rr) res=min(res,query(ll,rr,mid+1,r,k<<1|1));
	return res;
}

int qlsh(int x) {return lower_bound(lsh+1,lsh+n+1,x)-lsh;}
int qlsh2(int x) {return lower_bound(lsh2+1,lsh2+nl+1,x)-lsh2;}

void baoli()
{
	for(int i=1;i<=Q;i++)
	{
		if(q[i].x>n) {cout<<q[i].a;if(i!=Q) cout<<' ';continue;}
		int l=q[i].x-1,r=l+1,now=q[i].a,dir=1,tim=0,pos=q[i].xx;
		while(1)
		{
//			printf("l=%d,r=%d,now=%d,dir=%d,tim=%d,pos=%d\n",l,r,now,dir,tim,pos);
//			cerr<<"";
			if(a[l]>now && a[r]>now) break;
			if((a[l]>now || dir==1) && r>n) break;
			if(l<1 && (a[r]>now || dir==-1)) break;
			if(dir==1)
			{
				tim+=lsh[r]-pos;
				pos=lsh[r];
				if(tim>q[i].t) break;
				if(a[r]<=now)
				{
					now+=a[r];r++;
				}
				else dir=-1;
			}
			else
			{
				tim+=pos-lsh[l];
				pos=lsh[l];
				if(tim>q[i].t) break;
				if(a[l]<=now)
				{
					now+=a[l];l--;
				}
				else dir=1;
			}
		}
		cout<<now;
		if(i!=Q) cout<<' ';
	}
	cout<<'\n';
}

bool cmp(queries x,queries y) {return x.r<y.r;}
bool Cmp(queries x,queries y) {return x.i<y.i;}

void solve()
{
	cin>>n>>Q;nl=0;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
		lsh2[++nl]=a[i]-pre[i-1];
	}
	for(int i=1;i<=n;i++) cin>>x[i],lsh[i]=x[i];
	bool flag=1;
	for(int i=1;i<=Q;i++)
	{
		cin>>q[i].a>>q[i].xx>>q[i].t,q[i].x=qlsh(q[i].xx);
		if(q[i].xx>=x[1]) flag=0;
	}
	for(int i=1;i<=n;i++) x[i]=qlsh(x[i]);	
//	for(int i=1;i<=n;i++) cout<<x[i]<<' ';cout<<"\n\n";
//	for(int i=1;i<=Q;i++) cout<<q[i].a<<' '<<q[i].xx<<' '<<q[i].x<<' '<<q[i].t<<'\n';
//	cout<<'\n';
	if(!flag) return baoli();
	build();
//	for(int i=1;i<=nl;i++) cout<<lsh2[i]<<' ';cout<<'\n';
	sort(lsh2+1,lsh2+nl+1);
	nl=unique(lsh2+1,lsh2+nl+1)-lsh2-1;
	for(int i=1;i<=Q;i++)
		q[i].r=upper_bound(lsh+1,lsh+n+1,q[i].xx+q[i].t)-lsh-1,q[i].i=i;
	sort(q+1,q+Q+1,cmp);
	for(int i=1;i<=Q;i++)
	{
		for(int j=q[i-1].r+1;j<=q[i].r;j++)
			update(qlsh2(a[j]-pre[j-1]),j);
		int tofind=upper_bound(lsh2+1,lsh2+nl+1,q[i].a)-lsh2;
		int x=query(tofind,n);
//		cout<<tofind<<' '<<x<<'\n';
		if(x==inf) q[i].ans=q[i].a+pre[q[i].r];
		else q[i].ans=q[i].a+pre[x-1];
	}
	sort(q+1,q+Q+1,Cmp);
	for(int i=1;i<=Q;i++)
	{
		cout<<q[i].ans;
		if(i!=Q) cout<<' ';
	}
	cout<<'\n';
}

signed main()
{
	fastio;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int t;cin>>t>>t;while(t--)solve();
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

6 6
30 2 1 1 1 1
-6 -4 -2 0 2 4
27 -1 4
27 -1 5
27 -1 6
26 -1 1000
27 -1 1000
28 -1 1000

0 1
6 1
30 2 1 1 1 1
-6 -4 -2 0 2 4
27 -1 5

0 1
6 12
1 2 3 4 100 5
1 3 5 7 9 11
1 0 1 
1 0 2 
1 0 3 
1 0 4 
1 0 5 
1 0 6 
1 0 7 
1 0 8 
1 0 9 
1 0 10 
1 0 11 
1 0 12 
*/
