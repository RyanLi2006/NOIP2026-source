#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,T,n,q;
ll a[500010],x[500010];
ll pre1[500010],pre2[500010],st1[25][500010],st2[25][500010];
ll solve(ll v,ll id,ll ti)
{
	int L=0,R=1,op=1;
	if(x[1]<id)
	{
		int l=1,r=n;
		while(l<r)
		{
			int mid=l+r+1>>1;
			if(x[mid]<id)
			l=mid;
			else
			r=mid-1;
		}
		L=l,R=L+1;
	}
	ti-=x[R]-id;
	if(R==n+1||ti<0)
	return v;
	if(a[R]>v)
	{
		ti-=x[R]-x[L],op=0;
		if(L<1||ti<0||a[L]>v)
		return v;
	}
	while(true)
	{
		if(op==1)
		{
			int id=R-1;
			for(int i=20;i>=0;i--)
			{
				int tid=id+(1<<i);
				if(tid<=n&&x[tid]-x[R]<=ti&&st1[i][id+1]+pre1[R-1]<=v)
				id=tid;
			}
			int l=id;
			v+=pre1[l]-pre1[R-1];
			ti-=x[l+1]-x[R];
			ti-=x[l+1]-x[L];
			R=l+1;
			op=0;
			if(R>n||ti<0||L<1||a[L]>v)
			return v;
		}
		else
		{
			int id=L+1;
			for(int i=20;i>=0;i--)
			{
				int tid=id-(1<<i);
				if(tid>=1&&x[L]-x[tid]<=ti&&st2[i][tid]+pre2[L+1]<=v)
				id=tid;
			}
			int l=id;
			v+=pre2[l]-pre2[L+1];
			ti-=x[L]-x[l-1];
			ti-=x[R]-x[l-1];
			L=l-1;
			op=1;
			if(L<1||ti<0||R>n||a[R]>v)
			return v;
		}
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		cin>>a[i];
		
		pre1[0]=0;
		for(int i=1;i<=n;i++)
		pre1[i]=pre1[i-1]+a[i],st1[0][i]=a[i]-pre1[i-1];
		
		pre2[n+1]=0;
		for(int i=n;i>=1;i--)
		pre2[i]=pre2[i+1]+a[i],st2[0][i]=a[i]-pre2[i+1];
		
		for(int i=1;i<=20;i++)
		{
			for(int j=1;j+(1<<i)-1<=n;j++)
			{
				st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<i-1)]);
				st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<i-1)]);
			}
		}
		for(int i=1;i<=n;i++)
		cin>>x[i];
		ll b,y,r;
		for(int i=1;i<=q;i++)
		{
			cin>>b>>y>>r;
			cout<<solve(b,y,r)<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
