#include<bits/stdc++.h>
using namespace std;
const int maxn=5e5+5;
int c,T;
int n,q;
int a[maxn],x[maxn],vis[maxn],dea[maxn];
int solve(int xx,int nxt,int na,int et,int fac,int nt)
{
	if((nxt==n+1&&fac==1)||(nxt==0&&fac==-1))
	{
		return na;
	}
	if(nt+abs(x[nxt]-xx)<=et)
	{
		if(na>=a[nxt]&&vis[nxt]==0)
		{
			vis[nxt]=1;
			nxt+=fac;
			return solve(x[nxt],nxt,na+a[nxt],et,fac,nt+abs(x[nxt]-xx));
		}
		else if(na>=a[nxt]&&vis[nxt]==1)
		{
			nxt+=fac;
			return solve(x[nxt],nxt,na,et,fac,nt+abs(x[nxt]-xx));
		}
		else if(na<a[nxt])
		{
			if(na==dea[nxt])
			{
				return na;
			}
			dea[nxt]=na;
			fac=0-fac;
			nxt+=fac;
			return solve(x[nxt],nxt,na,et,fac,nt+abs(x[nxt]-xx));
		}
	}
	else
	{
		return na;
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		while(q--)
		{
			for(int i=1;i<=n;i++)
			{
				vis[i]=0;
				dea[i]=-1;
			}
			int y,b,r;
			cin>>b>>y>>r;
			int bg=lower_bound(x+1,x+n+1,y)-x;
			cout<<solve(y,bg,b,r,1,0)<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
