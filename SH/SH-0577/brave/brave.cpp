#include <bits/stdc++.h>
using namespace std;
#define int long long
#define N 500010
#define lt p<<1
#define rt p<<1|1
int a[N],pos[N];
int pre[N],suf[N];
void read(int &x)
{
	x=0;
	bool f=0;
	char c=getchar();
	while(c<'0'||c>'9') 
	{
		if(c=='-') f=1;
		c=getchar();
	}
	if(f)
	{
		while('0'<=c&&c<='9')
		{
			x=((x<<3)+(x<<1))+'0'-c;
			c=getchar();
		}
	}
	else
	{
		while('0'<=c&&c<='9')
		{
			x=((x<<3)+(x<<1))+c-'0';
			c=getchar();
		}
	}
}
struct tree
{
	int l,r;
	int sum,max_l,max_r;
}t[N<<2];
void build(int p,int l,int r)
{
	t[p].l=l,t[p].r=r;
	if(l==r)
	{
		t[p].sum=a[l];
		t[p].max_l=a[l]-pre[l-1];
		t[p].max_r=a[l]-suf[l+1];
		return;
	}
	int mid=(l+r)>>1;
	build(lt,l,mid);
	build(rt,mid+1,r);
	t[p].sum=t[lt].sum+t[rt].sum;
	t[p].max_l=max(t[lt].max_l,t[rt].max_l);
	t[p].max_r=max(t[lt].max_r,t[rt].max_r);
}
int query_sum(int p,int l,int r)
{
	if(l<=t[p].l&&t[p].r<=r)
	{
		return t[p].sum;
	}
	int mid=(t[p].r+t[p].l)>>1,res=0;
	if(l<=mid) res+=query_sum(lt,l,r);
	if(r>mid)  res+=query_sum(rt,l,r);
	return res;
}
int query_r(int p,int l,int k)
{
	if(t[p].r<l) return -1;
	if(l<=t[p].l&&t[p].max_l<=k) return -1;
	if(t[p].l==t[p].r) return t[p].l;
	int res=query_r(lt,l,k);
	if(res==-1) return query_r(rt,l,k);
	return res;
}
int query_l(int p,int r,int k)
{
	if(t[p].l>r) return -1;
	if(t[p].r<=r&&t[p].max_r<=k) return -1;
	if(t[p].l==t[p].r) return t[p].l;
	int res=query_l(rt,r,k);
	if(res==-1) return query_l(lt,r,k);
	return res;
}
signed main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	read(c);
	read(t);
	while(t--)
	{
		int n,q;
		read(n);
		read(q);
		for(int i=1;i<=n;i++) read(a[i]);
		for(int i=1;i<=n;i++) read(pos[i]);
		for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
		for(int i=n;i>=1;i--) suf[i]=suf[i+1]+a[i];
		build(1,1,n);
		while(q--)
		{
			int b,y,j;
			read(b);
			read(y);
			read(j);
			int r=lower_bound(pos+1,pos+1+n,y)-pos;
			int l=r-1;
			int dir=1;
			bool l_lose=0,r_lose=0;
			if(r>n) 
			{
				cout<<b<<" ";
				continue;
			} 
			while(j)
			{
				if(dir==1)
				{
					int far=query_r(1,r,b-pre[l]);
					bool lst=0;
					if(far==-1) far=n,lst=1;
					if(far==r)
					{
						r_lose=1;
						dir=-1;
						if(l_lose) break; 
					}
					if(j-pos[far]+y>=0)
					{
						j-=pos[far]-y;
						b+=pre[far-1]-pre[r-1];
						if(a[far]<=b) b+=a[far];
						y=pos[far];
						r=far;
						l_lose=0;
						r_lose=1;
						if(lst) break;
						dir=-1;
					}
					else
					{
						far=upper_bound(pos+1,pos+1+n,y+j)-pos-1;
						b+=pre[far]-pre[r-1];
						y=pos[far];
						break;
					}
				}
				else
				{
					int far=query_l(1,l,b-suf[r]);
					bool lst=0;
					if(far==-1) far=1,lst=1;
					if(far==l)
					{
						l_lose=1;
						dir=1;
						if(r_lose) break; 
					}
					if(j-y+pos[far]>=0)
					{
						j-=y-pos[far];
						b+=suf[far+1]-suf[l+1];
						if(a[far]<=b) b+=a[far];
						y=pos[far];
						l=far;
						r_lose=0;
						l_lose=1;
						if(lst) break;
						dir=1;
					}
					else
					{
						far=lower_bound(pos+1,pos+1+n,y-j)-pos;
						b+=suf[far]-suf[l+1];
						y=pos[far];
						break;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
}                             
