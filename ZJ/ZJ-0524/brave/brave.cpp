#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
int x[600005],a[600005],n,q,st,w;
ll t,ans;
void dfs(int l,int r,int p,ll t1,int op)
{
	if(t1<=0)
		return;
	if(r>=n+1&&op==1||l<=0&&op==0)
		return;
	if(ans<a[l]&&ans<a[r])
		return;
	if(op==1)
	{
		ll d=abs(x[r]-p);
		if(t1<d)
			return;
		t1-=d;
		if(ans>=a[r])
		{
			ans+=a[r];
			dfs(l,r+1,x[r],t1,1);
		}
		else
		{
			if(l==0)
				return;
			ans+=a[l];
			dfs(l-1,r,x[l],t1-x[r]+x[l],0);	
		}
	}
	else
	{
		ll d=abs(p-x[l]);
		if(t1<d)
			return;
		if(ans>=a[l])
		{
			ans+=a[l];
			dfs(l-1,r,x[l],t1-d,0);
		}
		else
		{
			if(r==n+1)
				return;
			ans+=a[r];
			dfs(l,r+1,x[r],t1-d-x[r]+x[l],1);			
		}
	}
	return;
}
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)
		cin>>x[i];
	for(int i=1;i<=q;i++)
	{
		cin>>w>>st>>t;
		ans=w;
		int l=lower_bound(x+1,x+n+1,st)-(x+1);
		if(st>x[n])
		{
			cout<<ans<<' ';
			continue;
		}
		if(st<x[1])
		{
			int i=1,p=st;
			while(t>x[i]-p&&ans>=a[i])
			{
				t-=(x[i]-p);
				ans+=a[i];
				i++;
			}
			cout<<ans<<' ';
			continue;
		}
		int r=l+1;
		if(ans<a[l]&&ans<a[r])
		{
			cout<<ans<<' ';
			continue;
		}
		dfs(l,r,st,t,1);
		cout<<ans<<' ';
	}
	cout<<endl;
	return;
}
int main()
{
 	ios_base::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
		solve();
	return 0;
}