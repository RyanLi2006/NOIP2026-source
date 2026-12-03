#include <bits/stdc++.h>
using namespace std;

const bool DEBUG=false;
#define WHENDEBUG if(DEBUG)

#define int long long
#define rd "%lld"
#define inf_(x) WHENDEBUG printf(#x);
#define px_(id,x) WHENDEBUG printf(#x " : " id " ; ",x);
#define p_(x) px_(rd,x)
#define n_ WHENDEBUG printf("\n");
#define re(x) memset(x,0,sizeof(x))
#define fore(a,b,c) for(a b=0;b<c;b++)

namespace marlin
{
	int n,q;
	int mr,mx,t;
	const int N=6e5+5;
	int xs[N],rs[N],ap[N];
	int tree[N*4];
	int curl,curr;
	int build(int l,int r,int x)
	{
		if (l==r)
		{
			return tree[x]=rs[l];
		}
		int m=(l+r)>>1;
		tree[x]=max(tree[x],build(l,m,x<<1));
		return tree[x]=max(tree[x],build(m+1,r,(x<<1)|1));
	}
	int get(int a,int b,int l,int r,int x)
	{
		if(a<=l&&r<=b)
		{
			return tree[x];
		}
		int m=(l+r)>>1;
		int v=0;
		if (a<=m) v=max(v,get(a,b,l,m,x<<1));
		if (m<b) v=max(v,get(a,b,m+1,r,(x<<1)|1));
		return v;
	}
	int solve()
	{
		bool curd=true;
		curr=curl=upper_bound(xs+1,xs+n+1,mx)-xs-1;
		p_(curl) p_(curr) n_;
		
		int olmr=-2,ormr=-1;
		while(true)
		{
			if (olmr==ormr) return mr;
			if (t<0) return mr; 
			p_(curd) n_;
			if (curd)
			{
				ormr=mr;
				if (curr>=n)return mr;
				
				int l=curr+1,r;
				p_(mr) p_(rs[l]) p_(xs[l]) p_(mx) p_(t) n_;
				if (mr<rs[l]&&xs[l]-mx<=t)
				{
					t-=xs[l]-mx;
					curd=false;
					if (curr>=n)return mr;
					t-=xs[l]-xs[curl];
				}
				else
				{
					if (mx+t>=xs[n]) r=n;
					else
					{
						r=upper_bound(xs+1,xs+n+1,mx+t)-xs-1;
					}
					if (r<l) return mr;
					p_(l) p_(r) n_;
					while (l<=r)
					{
						int m=(l+r)>>1;
						register int v=get(l,r,1,n,1);
						//p_(v) p_(mr) n_; 
						if (v>mr) r=m;
						else l=m+1;
					}
					mr+=ap[r]-ap[curr];
					t-=xs[r]-mx;
					mx=xs[r];
					curr=r;
					p_(mr) n_;
				}
			}
			else
			{
				olmr=mr;
				if (!curl)return mr;
				
				int l=curl+1,r=curr-1;
				p_(mr) p_(rs[r]) p_(xs[r]) p_(mx) p_(t) n_;
				if (mr<rs[r]&&mx-xs[r]<=t)
				{
					t-=mx-xs[r];
					curd=true;
					if (!curl) return mr;
					t-=xs[curr+1]-xs[r];
				}
				else
				{
					if (mx-t<=xs[1]) l=1;
					else
					{
						l=upper_bound(xs+1,xs+n+1,mx-t)-xs;
					}
					if (r<l) return mr;
					p_(l) p_(r) n_;
					while (l<=r)
					{
						int m=(l+r)>>1;
						register int v=get(l,r,1,n,1);
						p_(l) p_(r) p_(v) p_(mr) n_; 
						if (v>mr) l=m+1;
						else
						{
							if (l==r)
							{
								break;
							}
							r=m;
						}
					}
					mr+=ap[curl]-ap[r-1];
					t-=mx-xs[r];
					mx=xs[r];
					curl=r-1;
					p_(mr) n_;
				}
			}
		}
		
		return mr;
	}
	void main()
	{
		scanf(rd rd,&n,&q);
		re(xs); re(rs); re(tree); re(ap); 
		for (register int i=1;i<=n;i++)
		{
			scanf(rd,rs+i);
			ap[i]=ap[i-1]+rs[i];
		}
		for (register int i=1;i<=n;i++)
		scanf(rd,xs+i);
		
		build(1,n,1);
		
		fore(int,qi,q)
		{
			scanf(rd rd rd,&mr,&mx,&t);
			printf(qi<q-1?rd " ":rd,solve()); 
		}
		printf("\n");
		
		//return 0;
	}
}

signed main()
{
	//freopen("brave1.in","r",stdin);
	//freopen("brave.out","w",stdout);
	WHENDEBUG{}else freopen("brave.in","r",stdin);
	WHENDEBUG{}else freopen("brave.out","w",stdout);
	int c,t; scanf(rd rd,&c,&t);
	fore(int,ti,t)
	{
		//system("cls"); 
		marlin::main();
	}
	return 0;
}
