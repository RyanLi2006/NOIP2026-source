//SN-0032 西安市铁一中学 蒋雨曦 
#include<bits/stdc++.h>
#define ll long long 
#define maxn 500005 
using namespace std;
ll c,T,n,Q,a[maxn],x[maxn],mx[maxn][20],nxt[maxn],pre[maxn],Log[maxn],sum[maxn];
ll cal(ll l,ll r)
{
	ll len=r-l+1; len=Log[len];
	return max(mx[l][len],mx[r-(1<<len)+1][len]);
}
void init()
{
	for(int j=1;j<=19;j++) for(int i=1;i<=n;i++)
	{
		mx[i][j]=mx[i][j-1];
		if(i+(1<<(j-1))<=n) mx[i][j]=max(mx[i][j],mx[i+(1<<(j-1))][j-1]);
	}
	for(int i=1;i<=n;i++)
	{
		ll l=i+1,r=n; nxt[i]=pre[i]=0;
		while(l<=r)
		{
			ll mid=(l+r)>>1;
			if(cal(i+1,mid)>a[i]*2) nxt[i]=mid,r=mid-1;
			else l=mid+1;
		}
		l=1; r=i-1;
		while(l<=r)
		{
			ll mid=(l+r)>>1;
			if(cal(mid,i-1)>a[i]*2) pre[i]=mid,l=mid+1;
			else r=mid-1;
		}
	}
}
inline void out(ll val,ll flag)
{
	if(!flag) cout<<val; else cout<<val<<" ";
}
void solve(ll val,ll pos,ll tim,ll flag)
{
	ll l=1,r=n,L=0,R=0;
	while(l<=r)
	{
		ll mid=(l+r)>>1;
		if(x[mid]>pos) L=R=mid,r=mid-1;
		else l=mid+1;
	}
	if(!R) {out(val,flag); return;}
	L--; ll opt=0;
	//L:向左考虑到哪里,R:向右考虑到哪里 
	while(1)
	{
		if((val<a[R]||R>n)&&(val<a[L]||L<1)) {out(val,flag); return;}
		if(!opt)
		{
			if(tim<(x[R]-pos)) {out(val,flag); return;}
			tim-=(x[R]-pos); pos=x[R];
			if(val>=a[R])
			{
				val+=a[R];
				if(!nxt[R])
				{
					ll l=R+1,r=n,zd=-1;
					while(l<=r)
					{
						ll mid=(l+r)>>1;
						if(x[mid]-pos<=tim) zd=mid,l=mid+1;
						else r=mid-1;
					}
					if(zd==-1) {out(val,flag); return;}
					out(val+sum[zd]-sum[R],flag); return;
				}
				else
				{
					ll tt=nxt[R];
					if(x[tt]-pos<=tim) val+=sum[tt-1]-sum[R],tim-=(x[tt]-pos),pos=x[tt],R=tt;
					else
					{
						ll l=R+1,r=n,zd=-1;
						while(l<=r)
						{
							ll mid=(l+r)>>1;
							if(x[mid]-pos<=tim) zd=mid,l=mid+1;
							else r=mid-1;
						}
						if(zd==-1) {out(val,flag); return;}
						out(val+sum[zd]-sum[R],flag); return;
					}
				}
			}
			else opt=1;
		}
		else
		{
			if(!L) {out(val,flag); return;}
			if(tim<pos-x[L]) {out(val,flag); return;}
			tim-=(pos-x[L]); pos=x[L];
			if(val>=a[L])
			{
				val+=a[L];
				if(!pre[L])
				{
					ll l=1,r=L-1,zd=-1;
					while(l<=r)
					{
						ll mid=(l+r)>>1;
						if(pos-x[mid]<=tim) zd=mid,r=mid-1;
						else l=mid+1;
					}
					if(zd==-1) {out(val,flag); return;}
					out(val+sum[L-1]-sum[zd-1],flag); return;
				}
				else
				{
					ll tt=pre[L];
					if(pos-x[tt]<=tim) val+=sum[L-1]-sum[tt],tim-=(pos-x[tt]),pos=x[tt],L=tt;
					else
					{
						ll l=1,r=L-1,zd=-1;
						while(l<=r)
						{
							ll mid=(l+r)>>1;
							if(pos-x[mid]<=tim) zd=mid,r=mid-1;
							else l=mid+1;
						}
						if(zd==-1) {out(val,flag); return;}
						out(val+sum[L-1]-sum[zd-1],flag); return;
					}
				}
			}
			else opt=0;
		}
	}
	cout<<val<<" ";
}
int main()
{
	ios::sync_with_stdio(false); cin.tie(0);
	freopen("brave.in","r",stdin); freopen("brave.out","w",stdout);
	for(int i=1;i<maxn;i++) Log[i]=log2(i);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>Q; for(int i=1;i<=n;i++) cin>>a[i],mx[i][0]=a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		init();
		while(Q--)
		{
			ll x,y,z; cin>>x>>y>>z;
			if(!Q) solve(x,y,z,0); else solve(x,y,z,1);
		}
		cout<<"\n";
	}
	return 0;
}
