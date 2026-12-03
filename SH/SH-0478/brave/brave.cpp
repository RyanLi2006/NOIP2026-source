#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a[500001],x[500001],sum[500001],face=1,n,q,tp[500001],mx[500001];
set<pair<int,int>> st;
void solve(int &b,int y,int r)
{
	face=1;
	int nr=0,id=n+1;
	for(int i=1;i<=n;i++)
	{
		st.insert({y,id});
		auto it=st.lower_bound({y,id});
		int pre=-1,suc=-1;
		auto lpt=st.begin(),rpt=st.end();
		--rpt;
		if(it!=lpt)
		{
			pre=(*(--it)).second;
			it++;
		}
		if(it!=rpt)
		{
			suc=(*(++it)).second;
			it--;
		}
		st.erase({y,id});
		if(pre==-1&&face==-1)
		{
			break;
		}
		if(suc==-1&&face==1)
		{
			break;
		}
		if(face==1)
		{
			int d=x[suc]-y;
			if(nr+d>r)
			{
				break;
			}
			y=x[suc];
			nr+=d;
			if(a[suc]<=b)
			{
				b+=a[suc];
				st.erase({x[suc],suc});
			}
			else
			{
				face=-1;
				id=0;
			}
		}
		else
		{
			int d=y-x[pre];
			if(nr+d>r)
			{
				break;
			}
			y=x[pre];
			nr+=d;
			if(a[pre]<=b)
			{
				b+=a[pre];
				st.erase({x[pre],pre});
			}
			else
			{
				face=1;	
				id=n+1;
			} 
		}
	}
	return;
}
void print(bool &first,int b)
{
	if(first)
	{
		first=false;
	}
	else
	{
		cout<<" ";
	}
	cout<<b;
	return;
} 

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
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
		bool first=true;
		if(c>=15&&c<=17)
		{
			for(int i=1;i<=n;i++)
			{
				sum[i]=sum[i-1]+a[i]; 
				tp[i]=a[i]-sum[i-1];
				mx[i]=max(mx[i],tp[i]);
			}
			while(q--)
			{
				int b,y,r;
				cin>>b>>y>>r;
				int i1=lower_bound(mx+1,mx+n+1,b)-mx;
				i1--;
				int i2=lower_bound(x+1,x+n+1,y+r)-x;
				i2=min(i2,n);
				int ans=min(i1,i2);
				print(first,b+sum[ans]);
			}
			cout<<'\n';
			continue;
		}
		while(q--)
		{
			st.clear();
			for(int i=1;i<=n;i++)
			{
				st.insert({x[i],i});
			}
			int b,y,r;
			cin>>b>>y>>r;
			solve(b,y,r);
			print(first,b);
		}
		cout<<'\n';
	}
	return 0;	
} 
