#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=220000;
const int Q=1100000;
int c,T;
int n,q;
int a[N];
int b[N];
int ot[N];
int sm[6][N];
vector<int> g[N];
int ww,rr;
bool check(int x)
{
	bool flag=0;
	int lst=0;
	int cur=0;
	for(int i=1;i<=n;++i)
	{ 
		ot[i]=0;
		if(a[i]>x)
			ot[i]=1;
		else if(min(a[i]+a[i-1],b[i])>x)
			ot[i]=2;
		else if(min(a[i]+a[i+1],b[i])>x)
			ot[i]=3;
		else if(min(a[i]+a[i-1]+a[i+1],b[i])>x)
			ot[i]=4;
		else 
			ot[i]=5;
		for(int j=1;j<=5;++j)
		{
			sm[j][i]=sm[j][i-1];
		}
		sm[ot[i]][i]++;
	}
	for(int i=1;i+ww-1<=n;++i)
	{
		int l=i;
		int r=i+ww-1;
		
	}
}
void bin()
{
	int l=0,r=1000000000;
	int ans=0x3f3f3f3f3f3f3f3f;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(check(mid))
		{
			ans=mid;
			l=mid+1; 
		} 
		else
		{
			r=mid-1;
		}
	}
	return ans;
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;++i)
		{
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;++i)
		{
			int u,v;
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while(q--)
		{
			cin>>ww>>rr;
			bin();
		}
	}
	return 0;
} 
