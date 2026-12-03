#include<bits/stdc++.h>
const int N=1e6+10;
#define int long long
using namespace std;
int c,t;
int n,q,b1,y,r;
int a[N],x[N];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--)
		{
			cin>>b1>>y>>r;
			int t=lower_bound(x+1,x+1+n,y)-x;
			if(y>t[x]||x[t]-y>r) 
			{
				cout<<b1<<" ";
				continue;
			}
			int id=0;
			if(b1>=a[t])
			{
				r-=x[t]-y;
				if(r<0) 
				{
					cout<<b1<<" ";
					continue;
				}
				b1+=a[t];	
				int fl=0;
				for(int i=t+1;i<=n;i++)
				{
					if(r<x[i]-x[i-1])
					{
						fl=1;
						id=i-1;
						break;
					}
					if(a[i]>b1)
					{
						r-=x[i]-x[i-1];
						id=i;
						break;
					}
					r-=x[i]-x[i-1];
					b1+=a[i];	
				}
				if(fl||id==0)
				{
					cout<<b1<<" ";
					continue;
				}
			}
			else
			{
				id=t;
				r-=x[t]-y;
			}
			r-=(x[id]-y);
			r-=y-x[t-1];
			if(r<0||b1<a[t-1]) 
			{
				cout<<b1<<" ";
				continue;
			}			
			b1+=a[t-1];
			for(int i=t-2;i>=1;i--)
			{
				if(a[i]>b1||r<x[i-1]-x[i]) break;
				r-=x[i-1]-x[i];
				b1+=a[i];	
			}
			cout<<b1<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
