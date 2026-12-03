#include<iostream>
#include<algorithm>
#include<cmath> 
#define int long long
using namespace std;
int c,t,n,q,b,y,r;
int a[500012],x[500012];
int suan(int lie,int u,int ans,int t)
{
	int v,l,r;
	int flag=1;
	l=u;
	r=u+1;
	while(t)
	{
		if(flag)v=r;
		else v=l;
		if((l<1||a[l]>ans)&&(r>n||a[r]>ans))return ans;
		if(v<1||v>n)return ans;
		if(abs(lie-x[v])>t)return ans;
		t-=abs(lie-x[v]);
		u=v;
		lie=x[v];
		if(ans>=a[v])
		{
			ans+=a[v];
			if(flag)r++;
			else l--;
		}
		else
		{
			if(flag)flag=0;
			else flag=1;
		}
	}
	return ans;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=-1e10;
		x[n+1]=1e10;
		while(q--)
		{
			cin>>b>>y>>r;
			int ti=upper_bound(x+1,x+1+n,y)-x-1;
			cout<<suan(y,ti,b,r)<<' ';
		}
		cout<<endl;
	}
}
