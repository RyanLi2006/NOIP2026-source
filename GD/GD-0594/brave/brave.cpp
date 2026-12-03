#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,x[500005],a[500005],b,y,r,lt[500005],rt[500005],cnt;
bool dir;
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int k=1;k<=t;k++)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--)
		{
			for(int i=1;i<=n;i++)
			{
				lt[i]=i-1;
				rt[i]=i+1;
			}
			cin>>b>>y>>r;
			int pos=lower_bound(x+1,x+n+1,y)-x;
			if(pos>n||r<x[pos]-y)
			{
				cout<<b<<" ";
				continue;
			}
			dir=1;
			r-=x[pos]-y;
			cnt=0;
			while(r>=0)
			{
				if(b>=a[pos])
				{
					b+=a[pos];
					rt[lt[pos]]=rt[pos];
					lt[rt[pos]]=lt[pos];
					cnt=0;
				}
				else
				{
					dir^=1;
					cnt++;
				}
				if(dir)
				{
					r-=x[rt[pos]]-x[pos];
					pos=rt[pos];
				}
				else
				{
					r-=x[pos]-x[lt[pos]];
					pos=lt[pos];
				}
				if(pos==n+1||pos==0) break;
				if(r<0) break;
				if(cnt==2) break;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 
