#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

const ll skd=1e9+1;

const int N=5e5+5;

bool vis[N];

int cnt[N];

inline void solve()
{
	int n,q;
	cin>>n>>q;
	vector<ll> a(n+1),x(n+1);
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)
		cin>>x[i];
	while(q--)
	{
		ll b,y,r;
		cin>>b>>y>>r;
		int dd=0;
		for(int i=1;i<n;i++)
			if(x[i]<y && x[i+1]>y)
			{
				dd=i;
				break;
			}
		for(int i=1;i<=n;i++)
		{
			vis[i]=0;
			cnt[i]=0;
		}		
		int v=1;
		for(;r>0;)
		{
			if((y>x[n] && v==1) || (y<x[1] && v==-1))
				break;
			int ss=dd+v;
			while(vis[ss]==1)
				ss+=v;
			if(llabs(x[ss]-y)<=r)
			{
				r-=llabs(x[ss]-y);
				if(a[ss]<=b)
				{
					b+=a[ss];
					vis[ss]=1;
					y=x[ss];
					dd=ss;
				}
				else
				{
					if(cnt[ss])
						break;
					cnt[ss]++;
					v=-v;			
					y=x[ss];
					dd=ss;	
				}
			}
			else
				break;
		}
		cout<<b<<' ';
	}
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		solve();
		cout<<'\n';	
	}
	return 0;
}
