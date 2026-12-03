#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5+10;

int C,T;
int n,q;
int ssum[N];

struct Node
{
	int pos,num;
}a[N];



bool cmp(Node x,Node y)
{
	return x.pos<y.pos;
}



signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--)
	{
		memset(ssum,0,sizeof ssum);
		memset(a,0,sizeof a);
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i].num;
		for(int i=1;i<=n;i++)cin>>a[i].pos;
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=n;i++)ssum[i]=ssum[i-1]+a[i].num;
		while(q--)
		{
			int k,spos,ti;
			cin>>k>>spos>>ti;
			int l=spos,r=spos+ti;
			int rid=0,lid=0;
			int sum=k;
			for(int i=n;i>=1;i--)
			{
				if(a[i].pos>r) continue;
				if(a[i].pos<l) break;
				if(a[i].num<=k) 
				{
					sum+=a[i].num;
					continue;
				}
				r=a[i].pos;
				rid=i;
				break;
			}
			if(rid==0)
			{
				cout<<sum<<" ";
				continue;
			}
			if(ti<=(r-spos)*2)
			{
				for(int i=1;i<=rid;i++)
				{
					if(a[i].pos>=spos)
					{
						lid=i;
						l=a[i].pos;
						break;
					}
				}
				cout<<ssum[rid-1]-ssum[lid-1]+k<<" ";
				continue;
			}
			l=spos-(ti-((r-spos)*2));
			bool f=0;
			sum=0;
			for(int i=1;i<=rid;i++)
			{
				if(a[i].pos>=spos)
				{
					f=1;
					break;
				}
				
				if(a[i].pos>=l)
				{
					
					if(a[i].num>k)
					{
						l=a[i].pos;
						lid=i;
						break;
					}
				}
				else sum+=a[i].num;
			}
			if(f)
			{
				for(int i=1;i<=rid;i++)
				{
					if(a[i].pos>=spos)
					{
						lid=i;
						l=a[i].pos;
						break;
					}
				}
				cout<<ssum[rid-1]-ssum[lid-1]+k<<" ";
				continue;
			}
			if(lid==0)
			{
				cout<<ssum[rid-1]-sum+k<<" ";
			}
			cout<<ssum[rid-1]-ssum[l]+k<<" ";
		}
		cout<<"\n";
	}
	
	
	return 0;
}
