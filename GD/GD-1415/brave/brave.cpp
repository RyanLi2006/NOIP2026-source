/*
T1 guo le shi bu shi ke yi bai lan le?

yi deng xian da gai shi duo shao a

yi si huang zi hei hei er shi

shen mi da yu chi xiao yu

wei yi hui da de jiu shi bao li,xia ku le

da le ge qi guai de bao le

24pts ying gai shi you de
//freopen
*/
#include<bits/stdc++.h>
using namespace std;
int asdf,t;
int n,q;
long long a[500005],x[500005];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>asdf>>t;
	while(t--)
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
		x[n+1]=1e18;
		x[0]=-1e18;
		while(q--)
		{
			int flag[500005]={0};
			long long k,p,r;
			cin>>k>>p>>r;
			int id=lower_bound(x+1,x+n+2,p)-x;
			if(r<x[id]-p)
			{
				cout<<k<<" ";
				continue;
			}
			r-=x[id]-p;
			if(a[id]<=k) flag[id]=1,k+=a[id];
			p=id;
			int d=flag[id]*2-1;
			long long lst=1e18;
			while(true)
			{
				int t=p+d;
				while(flag[t]) t+=d;
				if(r<abs(x[t]-x[p]))
				{
					cout<<k<<" ";
					break;
				}
				if(t==lst)
				{
					cout<<k<<" ";
					break;
				}
				lst=p;
				r-=abs(x[t]-x[p]);
				if(k<a[t]) d=-d;
				else k+=a[t],flag[t]=1;
				p=t;
			}
		}
		cout<<"\n";
	}
	return 0;
}
