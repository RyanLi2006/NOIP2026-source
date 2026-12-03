#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N=5010;
constexpr int mod=1e9+7;
int a3[15][3]={{1,1,1},{1,1,2},{1,1,3},{1,2,1},{1,2,2},
{1,2,3},{1,3,3},{2,1,3},{2,2,1},{2,2,2},{2,2,3},
{2,3,3},{3,2,2},{3,2,3},{3,3,3}};
/*
注意n=3的一定可达：
1 1 1
1 1 2
1 1 3
1 2 1
1 2 2
1 2 3
1 3 3
2 1 3
2 2 1
2 2 2
2 2 3
2 3 3
3 2 2
3 2 3
3 3 3 
n=2:
1 1
1 2
2 2
*/
int n,p;
int a[N];
int Pow(int a,int b)
{
	int ans=1;
	while(b)
	{
		if(b&1)
		{
			b--;
			ans*=a;
		}
		else
		{
			b>>=1;
			a*=a;
		}
		ans%=mod;
		a%=mod;
	}
	return ans;
}
struct cc
{
	int x,l,r;
};
int pe[N];
void dfs(int x,int cnt,const vector<cc>& v)
{
	if(x==cnt+1)
	{
		for(int i=0;i<cnt;++i)
		{
			for(int j=v[pe[i]].l;j<=v[pe[i]].r;++j)
			{
				
			}
		}
	}	
} 
void solve()
{
	vector<cc>v;
	cin>>n>>p;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i];
	}
	if(n==1)
	{
		if(a[1]==0)
		{
			cout<<(p+1)%mod<<"\n";
		}
		else
		{
			cout<<p<<"\n";
		}
		return;
	}
	for(int i=1;i<=n;++i)
	{
		for(int l=i;l>=1;--l)
		{
			for(int r=i;r<=n;++r)
			{
				v.push_back({i,l,r});
			}
		}
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,_;
	cin>>c>>_;
	while(_--)
	{
		solve();
	}
	return 0;
}

