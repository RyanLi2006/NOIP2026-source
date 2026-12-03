#include<bits/stdc++.h>
#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/hash_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
typedef long long ll;
const ll MOD=1e9+7;
const ll MAXN=5e5+5;
const ll inf=LONG_LONG_MAX;
ll n,m,a[MAXN],b[MAXN],sum[MAXN],sum2[MAXN],st[2][20][MAXN];
ll ask(ll x,ll l,ll r)
{
	ll t=__lg(r-l+1);
	return max(st[x][t][l],st[x][t][r-(1<<t)+1]);
}
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
		st[0][0][i]=a[i]-sum[i-1];
	}
	sum2[n+1]=0;
	for(int i=n;i>=1;i--)
	{
		sum2[i]=sum2[i+1]+a[i];
		st[1][0][i]=a[i]-sum2[i+1];
	}
	for(int i=1;i<=18;i++)
	{
		for(int j=1;j+(1<<i)-1<=n;j++)
		{
			for(int k=0;k<2;k++)
			{
				st[k][i][j]=max(st[k][i-1][j],st[k][i-1][j+(1<<i-1)]);
			}
		}
	}
	for(int i=1;i<=n;i++)
	{
		cin>>b[i];
	}
	while(m--)
	{
		ll q,w,e;
		cin>>q>>w>>e;
		ll L=0,R=n+1;
		while(L+1<R)
		{
			ll mid=L+R>>1;
			if(b[mid]<w)L=mid;
			else R=mid;
		}
		swap(L,R);
		bool f=0;
		while(1)
		{
			ll tt=0;
			if(!f)
			{
				ll l=R,r=n+1;
				while(l+1<r)
				{
					ll mid=l+r>>1;
					if(ask(f,R+1,mid)<=q-sum[R])l=mid;
					else r=mid;
				}
				tt=r;
				if(tt==n+1||e<=b[tt]-w)
				{
					l=R,r=tt;
					while(l+1<r)
					{
						ll mid=l+r>>1;
						if(b[mid]-w<=e)l=mid;
						else r=mid;
					}
					q+=sum[l]-sum[R];
					break;
				}
				q+=sum[tt-1]-sum[R];
				R=tt-1;
				e-=b[tt]-w;
				w=b[tt];
			}
			else
			{
				ll l=0,r=L;
				while(l+1<r)
				{
					ll mid=l+r>>1;
					if(ask(f,mid,L-1)<=q-sum2[L])r=mid;
					else l=mid;
				}
				tt=l;
				if(!tt||e<=w-b[tt])
				{
					l=tt,r=L;
					while(l+1<r)
					{
						ll mid=l+r>>1;
						if(w-b[mid]<=e)r=mid;
						else l=mid;
					}
					q+=sum2[r]-sum2[L];
					break;
				}
				q+=sum2[tt+1]-sum2[L];
				L=tt+1;
				e-=w-b[tt];
				w=b[tt];
			}
			f^=1;
			if(a[L-1]>q&&a[R+1]>q)break;
		}
		cout<<q;
		if(m)cout<<" ";
	}
	cout<<"\n";
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	ll T;
	cin>>T;
	cin>>T;
	while(T--)solve();
	return 0;
}
/*

*/
