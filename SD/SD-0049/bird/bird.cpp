#include<bits/stdc++.h>
#define int long long
using namespace std;
const int p=1000000007;
int c,t,n,q,a[1000009],power[1000009],cnt,maxn;
pair<int,int> f[89][89][89],g[89][89][89];
string s;
map<string,int> ma;
void dfs(int x)
{
	if(ma[s]!=0)
	{
		return ;
	}
	else
	{
		ma[s]++;
		int c=0;
		for(int i=1;i<=n;i++)
		{
			(c+=s[i]-'0');
		}
		(cnt+=power[c])%=p;
	}
	string tmp=s;
	for(int i=1;i<=n;i++)
	{
		for(int k=i;k<=n;k++)
		{
			tmp=s;
			int flag=0;
			for(int j=i;j<=n;j++)
			{
				if(s[j]!=k+'0')
				{
					flag=1;
				}
				s[j]=k+'0';
				if(j>=k&&flag)
				{
					dfs(x+1);
				}
			}
			s=tmp;
		}
	}
	return ;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		power[0]=1;
		for(int i=1;i<=100003;i++)
		{
			power[i]=power[i-1]*q%p;
		}
		maxn=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			maxn=max(maxn,a[i]);
		}
		if(false&&n<=6)
		{
			cnt=0;
			ma.clear();
			s.clear();
			s.push_back('0');
			for(int i=1;i<=n;i++)
			{
				s.push_back(a[i]+'0');
			}
			dfs(1);
			cout<<cnt%p<<'\n';
			continue;
		}
		for(int i=0;i<=n+1;i++)
		{
			for(int j=i;j<=n+1;j++)
			{
				for(int k=i;k<=j;k++)
				{
					f[i][j][k]={0,0};
				}
				for(int k=0;k<=j-i+1;k++)
				{
					g[i][j][k]={0,0};
				}	
			}
		}
		for(int i=1;i<=n;i++)
		{
			f[i][i][i]={power[i],1};
			g[i][i][1]={0,1};
			g[i][i][0]={power[i],1};
			if(a[i]!=i)
			{
				g[i][i][0].second++,g[i][i][0].first+=power[a[i]];
			}
		}
		for(int len=2;len<=n;len++)
		{
			for(int l=1;l+len-1<=n;l++)
			{
				int r=l+len-1;
				for(int i=l;i<r;i++)
				{
					for(int j=0;j<=r-i;j++)
					{
						for(int k=l;k<=r;k++)
						{
							//f[l][i][k],g[i+1][r][j]
							if(k<=i)
							{
								f[l][r][k].second+=f[l][i][k].second*g[i+1][r][j].second%p;
								f[l][r][k].first+=f[l][i][k].first*g[i+1][r][j].second%p+g[i+1][r][j].first*f[l][i][k].second%p+power[(k*j%(p-1)+(p-1))%(p-1)]*f[l][i][k].second%p*g[i+1][r][j].second%p;
							}
							else
							{
								f[l][r][k].second+=f[i+1][r][k].second*g[l][i][j].second%p;
								f[l][r][k].first+=f[i+1][r][k].first*g[l][i][j].second%p+g[l][i][j].first*f[i+1][r][k].second%p+power[(k*j%(p-1)+(p-1))%(p-1)]*f[i+1][r][k].second%p*g[l][i][j].second%p;
							}
						}
						for(int k=0;k<=i-l+1;k++)
						{
							g[l][r][j+k].second+=g[l][i][k].second*g[i+1][r][j].second%p;
							g[l][r][j+k].first+=g[l][i][k].first*g[i+1][r][j].second%p+g[l][i][k].second*g[i+1][r][j].first%p;
						}
					}
				}
				for(int k=l;k<=r;k++)
				{
					f[l][r][k].first%=p,f[l][r][k].second%=p;
					g[l][r][0].second+=f[l][r][k].second;
					g[l][r][0].first+=f[l][r][k].first;
				}
				for(int j=0;j<=r-l+1;j++)
				{
					g[l][r][j].first%=p,g[l][r][j].second%=p;
				}
			}
		}
		int ans=0;
		ans=g[1][n][0].first;
		cout<<ans%p<<'\n';
	}
	return 0;
}
/*
0 1
2 2
1 2
*/
