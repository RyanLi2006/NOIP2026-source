#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+100;
const ll inf=0x1f3f3f3f3f3f3f3fll;
int testcase,T,n,q,a[N],pos[N];
ll as[N],arr[N],qzh[N];
struct qry
{
	int ix,b,y;
	ll r;
};
vector<qry>b[N];
struct segtree
{
	ll tr[N<<2],lz[N<<2];
	void build(int u,int l,int r)
	{
		lz[u]=0;
		if(l==r)
		{
			tr[u]=arr[l];
			return;
		}
		int mi=(l+r)>>1;
		build(u<<1,l,mi);
		build(u<<1|1,mi+1,r);
		tr[u]=max(tr[u<<1],tr[u<<1|1]);
	}
	void init()
	{
		build(1,1,n);
	}
	void apply(int u,ll z)
	{
		tr[u]+=z;
		lz[u]+=z;
	}
	void pushdown(int u)
	{
		if(lz[u])
		{
			apply(u<<1,lz[u]);
			apply(u<<1|1,lz[u]);
			lz[u]=0;
		}
	}
	void update(int u,int l,int r,int x,int y,ll z)
	{
		if(x<=l&&r<=y)
		{
			apply(u,z);
			return;
		}
		pushdown(u);
		int mi=(l+r)>>1;
		if(x<=mi)
		{
			update(u<<1,l,mi,x,y,z);
		}
		if(y>mi)
		{
			update(u<<1|1,mi+1,r,x,y,z);
		}
		tr[u]=max(tr[u<<1],tr[u<<1|1]);
	}
	int qfless(int u,int l,int r,ll z)
	{
		if(tr[u]<=z)
		{
			return r+1;
		}
		if(l==r)
		{
			return l;
		}
		pushdown(u);
		int mi=(l+r)>>1;
		if(tr[u<<1]<=z)
		{
			return qfless(u<<1|1,mi+1,r,z);
		}
		return qfless(u<<1,l,mi,z);
	}
	int fless(ll z)
	{
		return qfless(1,1,n,z);
	}
	int qlless(int u,int l,int r,ll z)
	{
		//cerr<<"Qless "<<u<<" "<<l<<" "<<r<<" "<<z<<" "<<tr[u]<<" "<<lz[u]<<"\n";
		if(tr[u]<=z)
		{
			return l-1;
		}
		if(l==r)
		{
			return l;
		}
		pushdown(u);
		int mi=(l+r)>>1;
		if(tr[u<<1|1]<=z)
		{
			return qlless(u<<1,l,mi,z);
		}
		return qlless(u<<1|1,mi+1,r,z);
	}
	int lless(ll z)
	{
		return qlless(1,1,n,z);
	}
}T1,T2;
void solve()
{
	scanf("%d%d",&n,&q);
	qzh[0]=0;
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
		qzh[i]=qzh[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&pos[i]);
	}
	for(int i=0;i<=n;i++)
	{
		b[i].clear();
	}
	for(int i=1;i<=q;i++)
	{
		qry c;
		scanf("%d%d%lld",&c.b,&c.y,&c.r);
		c.ix=i;
		int p=lower_bound(pos+1,pos+n+1,c.y)-pos-1;
		b[p].push_back(c);
	}
	ll su=0;
	for(int i=1;i<=n;i++)
	{
		arr[i]=a[i]-su;
		su+=a[i];
	}
	T1.init();
	for(int i=n;i;i--)
	{
		arr[i]=0;
	}
	T2.init();
	for(int i=0;i<=n;i++)
	{
		if(i)
		{
			if(i<n)
			{
				T1.update(1,1,n,i+1,n,a[i]);
			}
			T1.update(1,1,n,i,i,-a[i]);
			T2.update(1,1,n,i,i,a[i]);
			if(i>1)
			{
				T2.update(1,1,n,1,i-1,-a[i]);
			}
		}
		for(int j=0;j<b[i].size();j++)
		{
			int ix=b[i][j].ix,lpz=i,rpz=i+1;
			ll val=b[i][j].b,cpos=b[i][j].y,rem=b[i][j].r,rval=b[i][j].b,lval=b[i][j].b;
			//cerr<<"subtask "<<i<<"\n";
			while(1)
			{
				//cerr<<"- "<<ix<<" "<<lpz<<" "<<rpz<<" "<<val<<" "<<cpos<<" "<<rem<<" "<<lval<<" "<<rval<<"\n";
				int olz=lpz,orz=rpz;
				int nexf=T1.fless(lval);
				//cerr<<"? "<<nexf<<"\n";
				/*
				if(nexf==n+1)
				{
					val+=(qzh[n]-qzh[rpz-1]);
					break;
				}
				*/
				if(nexf==n+1||rem<pos[nexf]-cpos)
				{
					int fin=upper_bound(pos+1,pos+n+1,cpos+rem)-pos-1;
					if(rpz<=fin)val+=(qzh[fin]-qzh[rpz-1]);
					break;
				}
				val+=(qzh[nexf-1]-qzh[rpz-1]);
				rval+=(qzh[nexf-1]-qzh[rpz-1]);
				rem-=(pos[nexf]-cpos);
				cpos=pos[nexf];
				rpz=nexf;
				//cerr<<"- "<<ix<<" "<<lpz<<" "<<rpz<<" "<<val<<" "<<cpos<<" "<<rem<<" "<<lval<<" "<<rval<<"\n";
				nexf=T2.lless(rval);
				//cerr<<"? "<<nexf<<"\n";
				/*
				if(nexf==0)
				{
					val+=qzh[lpz];
					break;
				}
				*/
				if(nexf==0||rem<cpos-pos[nexf])
				{
					int fin=lower_bound(pos+1,pos+n+1,cpos-rem)-pos;
					if(fin<=lpz)val+=(qzh[lpz]-qzh[fin-1]);
					break;
				}
				val+=(qzh[lpz]-qzh[nexf]);
				lval+=(qzh[lpz]-qzh[nexf]);
				rem-=(cpos-pos[nexf]);
				cpos=pos[nexf];
				lpz=nexf;
				if(lpz==olz&&rpz==orz)
				{
					break;
				}
			}
			as[ix]=val;
			//cerr<<"done "<<ix<<" "<<val<<"\n";
		}
	}
	for(int i=1;i<=q;i++)
	{
		printf("%lld ",as[i]);
	}
	printf("\n");
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&testcase,&T);
	while(T--)
	{
		solve();
	}
	return 0;
}
