#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll C,T,n,q,a[200010],b[200010],c[200010],m,ans,minn,flag[200010];
vector <ll> v[200010];
bool f[200010];
void dfs2(ll x,ll sw)
{
	if(x==m)
	{
		minn=min(minn,sw);
		return;
	}
	for(ll i=1;i<=n;i++)
	{
		if(f[i]==1) continue;
		ll sum1=0,sum2=0,max1=0,max2=0;
		bool f2=true;
		for(ll j=0;j<v[i].size();j++)
		{
			if(f[v[i][j]]==0) sum1++;
			else
			{
				sum2++;
				if(c[v[i][j]]>max1)
				{
					max2=max1;
					max1=c[v[i][j]];
				}
				else if(c[v[i][j]]<=max1 && c[v[i][j]]>max2)
				{
					max2=c[v[i][j]];
				}
			}
			if(sum1>1)
			{
				f2=false;
				break;
			}
		}
		if(!f2) continue;
		f[i]=1;
		if(sum2>=2) c[i]=min(a[i]+max1+max2,b[i]);
		else if(sum2==1) c[i]=min(a[i]+max1,b[i]);
		else c[i]=min(a[i],b[i]);
		dfs2(x+1,max(sw,c[i]));
		f[i]=0;
	}
}
void dfs1(ll x,ll s1,ll s2,ll w,ll r)
{
	if(s1==w && s2==r)
	{
		m=0;
		for(ll i=1;i<=n;i++)
			if(f[i]==0)
				m++;
		minn=1e18;
		dfs2(0,0);
		ans=min(ans,minn);
		return;
	}
	if(s1<w)
	{
		for(ll i=0;i<v[x].size();i++)
		{
			ll y=v[x][i];
			flag[y]++;
			f[y]=1;
			dfs1(y,s1+1,s2,w,r);
			flag[y]--;
			if(flag[y]==0) f[y]=0;
		}
	}
	if(s2<r)
	{
		for(ll i=1;i<=n;i++)
			if(flag[i]==1)
				dfs1(i,s1,s2+1,w,r);
	}
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie();cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>q;
		for(ll i=1;i<=n;i++) cin>>a[i];
		for(ll i=1;i<=n;i++) cin>>b[i];
		for(ll i=1;i<=n;i++) v[i].clear();
		for(ll i=1;i<n;i++)
		{
			ll x,y;
			cin>>x>>y;
			v[x].push_back(y);
			v[y].push_back(x);
		}
		while(q--)
		{
			ll w,r;
			cin>>w>>r;
			ans=1e18;
			for(ll i=1;i<=n;i++)
			{
				memset(flag,0,sizeof(flag));
				memset(f,0,sizeof(f));
				memset(c,0,sizeof(c));
				flag[i]=1;
				f[i]=1;
				dfs1(i,0,0,w,r);
			}
			cout<<ans<<" ";
		}
	}
	return 0;
}
