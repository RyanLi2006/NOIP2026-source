#include<bits/stdc++.h>
#define int long long 
#define endl "\n"
#define X first 
#define Y second 
using namespace std;
const int N=20,MOD=1e9+7;
int C,T,n,p;
vector<int> v;
set<vector<int>> s;
void dfs (int u) 
{
	s.insert(v);
	vector<int> t=v;
	for (int i=1;i<=n;i++) //唱歌的位置 
	{
		for (int j=1;j<=i;j++)
		{
			for (int k=i;k<=n;k++) 
			{
				//选定区间 j-k 
				for (int z=j;z<=k;z++) v[z-1]=i; 
				if (s.count(v)) 
				{
					v=t;
					continue ;	
				} 
				dfs(u+1);
				v=t;
			}
		}
	}
}
int qmi (int a,int b,int m)
{
	int res=1;
	a%=m;
	while (b>0)
	{
		if (b&1)
		{
			res=(res*a)%m;
		}
		a=(a*a)%m;
		b>>=1;
	}
	return res;
}
signed main () 
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while (T--)
	{
		v.clear();
		s.clear();
		cin>>n>>p;
		for (int i=1;i<=n;i++) 
		{
			int t;
			cin>>t;
			v.push_back(t);
		}
		dfs(0);
		int res=0;
		for (auto it:s) 
		{
			int  sum=0;
			for (int x:it)  sum=(x+sum)%MOD;
			res=(res+qmi(p,sum,MOD))%MOD;
		}
		cout<<res%MOD<<endl;
	}
	return 0;
} 

