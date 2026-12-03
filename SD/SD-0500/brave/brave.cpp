#include<bits/stdc++.h>
#define ll long long
using namespace std;

int rd()
{
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') f=-1;
		ch=getchar(); 
	}
	while(ch>='0'&&ch<='9')
	{
		x=(x<<1)+(x<<3)+(ch^48); 
		ch=getchar(); 
	}
	return x*f; 
}

const int N=5e5+10;
const int M=1e5+10;

int n,q;
int a[N],x[N];
ll pre[N],sum[N];

struct Segment{
	ll sum[N];
	int cnt=0;
	struct node{
		int lson,rson;
		ll val;
	}tr[M];
	void push_up(int rt){
		tr[rt].val=max(tr[tr[rt].lson].val,tr[tr[rt].rson].val);
	}
	void build(int &rt,int l,int r)
	{
		rt=++cnt;
		if(l==r)
		{
			tr[rt].val=sum[l];
			return ;
		}
		int mid=(l+r)/2;
		build(tr[rt].lson,l,mid);
		build(tr[rt].rson,mid+1,r);
		push_up(rt);
	}
	ll query(int rt,int l,int r,int x,int y)
	{
		if(x<=l&&r<=y) return tr[rt].val;
		int mid=(l+r)/2;
		ll res=-(1LL<<62);
		if(x<=mid) res=max(res,query(tr[rt].lson,l,mid,x,y));
		if(y>mid) res=max(res,query(tr[rt].rson,mid+1,r,x,y));
		return res;
	}
}tree1,tree2;

void solve()
{
	tree1.cnt=0,tree2.cnt=0;
	n=rd(),q=rd();
	for(int i=1;i<=n;i++) a[i]=rd();
	for(int i=1;i<=n;i++) x[i]=rd();
	for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i]; 
	for(int i=1;i<=n;i++) tree1.sum[i]=a[i]-pre[i-1];
	for(int i=1;i<=n;i++) tree2.sum[i]=a[i]+pre[i];
	
	tree1.build(tree1.tr[0].lson,1,n);
	tree2.build(tree2.tr[0].lson,1,n);
	
	while(q--)
	{
		int b=rd(),y=rd(),r=rd();
	
		int p=lower_bound(x+1,x+1+n,y)-x;		
		ll x=b-pre[p-1];
		int mnl=p,mxr=p-1;
		
		bool lzha=0,rzha=0;
		ll gong=b;
		bool pan=false;
		ll chu=y;
		
		while(1)
		{
			if(lzha&&rzha) break;
			pan^=1;
			if(pan)
			{
				if(mxr==n)
				{
					rzha=true;
					continue;
				}
				int l=mxr+1,r=n;
				while(l<r)
				{
					int mid=(l+r)>>1;
					mid++;
					if(tree1.query(1,1,n,mxr+1,mid)<=gong-pre[mxr]) l=mid;
					else r=mid-1;
				}	
				rzha=true; 
				if(l==n)
				{
					int tm=x[n]-chu;
					if(tm<y) 
					{
						gong+=pre[n]-pre[l];
						break; 
					}
					else 
					{	
						chu+=y;
						int w=lower_bound(x+1,x+1+n,chu)-x;
						w--;
						
						if(w>mxr) gong+=pre[w]-pre[mxr];
						break;
					}
				}
				if(tree1.query(1,1,n,mxr+1,l)<=gong-pre[mxr]) 
				{
					lzha=false;
					int tm=x[l+1]-chu;
					if(tm<y) y-=tm;
					else 
					{	
						chu+=y;
						int w=lower_bound(x+1,x+1+n,chu)-x;
						w--;
						if(w>mxr) gong+=pre[w]-pre[mxr];
						break;
					}
					gong+=pre[l]-pre[mxr];
					chu=x[l+1];
					mxr=l;
				}
			}
			else
			{
				if(mnl==1) break;
				int l=1,r=mnl-1;
				while(l<r)
				{
					int mid=(l+r)>>1;
					mid++;
					if(tree2.query(1,1,n,mid,mnl-1)<=gong+pre[mnl-1]) r=mid;
					else l=mid+1;
				}
					lzha=true;
				if(tree2.query(1,1,n,r,mnl-1)<=gong+pre[mnl-1])
				{
					rzha=false;
					gong+=pre[mnl-1]-pre[r-1];
					mnl=r;
				}
			}
		}
		cout<<gong<<" ";
	}
	cout<<"\n";
}

int main()
{
	//freopen("brave.in"."r",stdin);
	//freopen("brave.out","w",stdout);
	int c=rd(),T=rd();
	while(T--) solve();
	return 0;
}

