#include<bits/stdc++.h>
#define LL long long
#define mid ((l+r)/2)
#define wl (w*2)
#define wr (w*2+1)
#define ll (l)
#define rl (mid)
#define lr (mid+1)
#define rr (r) 
using namespace std;
const LL N=500020;
LL a[N],x[N],s[N];
struct node
{
	LL b,y,r;
	LL L,R;
}o[N];
vector <LL> id[N];
LL t[4*N],tag[4*N];
void t_clear (LL w,LL l,LL r)
{
	t[w]=0;tag[w]=0;
	if (l==r) return;
	t_clear(wl,ll,rl);
	t_clear(wr,lr,rr);
	return;
}
void t_put_tag_down (LL w,LL l,LL r)
{
	t[wl]+=tag[w];
	t[wr]+=tag[w];
	tag[wl]+=tag[w];
	tag[wr]+=tag[w];
	tag[w]=0;
	return;
}
void t_update (LL w,LL l,LL r,LL L,LL R,LL K)
{
	if (L<=l&&r<=R)
	{
		t[w]+=K;tag[w]+=K;
		return;
	}
	t_put_tag_down(w,l,r);
	if (L<=rl) t_update(wl,ll,rl,L,R,K);
	if (R>=lr) t_update(wr,lr,rr,L,R,K);
	t[w]=max(t[wl],t[wr]);
	return;
}
LL t_get1 (LL w,LL l,LL r,LL K)
{
	if (l==r)
	{
		if (t[w]<=K) return l;
		else return -1;
	}
	t_put_tag_down(w,l,r);
	if (t[wl]>K) return t_get1(wl,ll,rl,K);
	else
	{
		LL g=t_get1(wr,lr,rr,K);
		if (g!=-1) return g;
		else return rl;
	}
}
LL t_get2 (LL w,LL l,LL r,LL K)
{
	if (l==r)
	{
		if (t[w]<=K) return l;
		else return -1;
	}
	t_put_tag_down(w,l,r);
	if (t[wr]>K) return t_get2(wr,lr,rr,K);
	else
	{
		LL g=t_get2(wl,ll,rl,K);
		if (g!=-1) return g;
		else return lr;
	}
}
bool F[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	LL t,i,j;
	LL C,T;
	cin>>C>>T;
	LL TT;
	for (TT=1;TT<=T;TT++)
	{
		LL n,m;
		cin>>n>>m;
		for (i=1;i<=n;i++) cin>>a[i];
		for (i=1;i<=n;i++) s[i]=s[i-1]+a[i];
		for (i=1;i<=n;i++) cin>>x[i];
		for (i=1;i<=m;i++) cin>>o[i].b>>o[i].y>>o[i].r;
		for (i=1;i<=m;i++) F[i]=false;
		for (i=1;i<=m;i++)
		{
			o[i].R=lower_bound(x+1,x+n+1,o[i].y)-x;
			o[i].L=o[i].R-1;
			if (o[i].R==n+1) o[i].L=0;
			else
			{
				o[i].r-=x[o[i].R]-o[i].y;
				if (o[i].r==0) F[i]=true;
				if (o[i].r<0) o[i].r=0;
			}
		}
		for (t=1;t<=31;t++)//31?
		{
			bool FLAG=false;
			t_clear(1,1,n);
			for (i=1;i<=n;i++) id[i].clear();
			for (i=1;i<=m;i++)
			{
				if (F[i]||o[i].r!=0)
				{
					F[i]=false;
					if (o[i].R==n+1) o[i].L=0;
					else if (t!=1&&o[i].L==0) o[i].R=n+1;
					else
					{
						FLAG=true;
						id[o[i].R].push_back(i);
					}
				}
			}
			for (i=n;i>=1;i--)
			{
				t_update(1,1,n,i,i,a[i]);
				if (i!=n) t_update(1,1,n,i+1,n,-a[i]);
				for (auto u:id[i])
				{
					LL w=i,l=i,r=n;
					while (l<=r)
					{
						if (x[mid]-x[i]<=o[u].r) w=mid,l=mid+1;
						else r=mid-1;
					}
					LL g=t_get1(1,1,n,o[u].b);
					if (g<i) g=-1;
					else if (g>w) g=w;
					if (g!=-1)
					{
						o[u].b+=s[g]-s[i-1];
						o[u].r-=x[g+1]-x[i];
						o[u].R=g+1;
					}
					o[u].r-=x[o[u].R]-x[o[u].L];
					if (o[u].r==0) F[u]=true;
					if (o[u].r<0) o[u].r=0;
				}
			}
			///
			t_clear(1,1,n);
			for (i=1;i<=n;i++) id[i].clear();
			for (i=1;i<=m;i++)
			{
				if (F[i]||o[i].r!=0)
				{
					F[i]=false;
					if (o[i].R==n+1) o[i].L=0;
					else if (o[i].L==0) o[i].R=n+1;
					else 
					{
						FLAG=true;
						id[o[i].L].push_back(i);
					}
				}
			}
			for (i=1;i<=n;i++)
			{
				t_update(1,1,n,i,i,a[i]);
				if (i!=1) t_update(1,1,n,1,i-1,-a[i]);
				for (auto u:id[i])
				{
					LL w=i,l=1,r=i-1;
					while (l<=r)
					{
						if (x[i]-x[mid]<=o[u].r) w=mid,r=mid-1;
						else l=mid+1;
					}
					LL g=t_get2(1,1,n,o[u].b);
					if (g>i) g=-1;
					else if (g<w) g=w;
					if (g!=-1)
					{
						o[u].b+=s[i]-s[g-1];
						o[u].r-=x[i]-x[g-1];
						o[u].L=g-1;
					}
					o[u].r-=x[o[u].R]-x[o[u].L];
					if (o[u].r==0) F[u]=true;
					if (o[u].r<0) o[u].r=0;
				}
			}
			if (!FLAG) break;
		}
		for (i=1;i<=m;i++)
		{
			cout<<o[i].b;if (i!=m) cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

