#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1000000007;
int c,t,n,p,a[5010],ans=0;
vector<int> vec;
map<vector<int>,bool> mp;

int qp(int x,int y)
{
	int ans=1;
	while(y)
	{
		if(y&1) ans=ans*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ans;
}

void dfs()
{
	mp[vec]=true;
	int sum=0;
	for(int i=1;i<=n;i++) sum+=vec[i];
	ans=(ans+qp(p,sum))%mod;
	int b[20];
	for(int i=1;i<=n;i++)
	{
		for(int j=i;j<=n;j++)
		{
			for(int k=i;k<=j;k++) 
			{
				for(int l=i;l<=j;l++)
				{
					b[l]=vec[l];
					vec[l]=k;
				}
				if(!mp[vec]) dfs();
				for(int l=i;l<=j;l++) vec[l]=b[l];
			}
		}
	}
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
		cin>>n>>p;
		vec.clear();
		vec.push_back(0);
		for(int i=1;i<=n;i++) cin>>a[i],vec.push_back(a[i]);
		ans=0;
		dfs();
		cout<<ans<<"\n";
	}
	return 0;
}
