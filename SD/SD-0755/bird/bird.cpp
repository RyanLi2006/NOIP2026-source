#include<bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
const int N=25010,mod=1e9+7;
int a[N];
vector<int>cnt[N]; 
int c,t,idx=0;		
int n,p,ans;
int qpw(int x,int y)
{
	int sum=1,cnt=x;
	while(y)
	{
		if(y&1)	sum=sum*cnt%mod;
		y>>=1;
		cnt=cnt*cnt%mod;
	}
	return sum;
}
int cont(int id)
{
	int sum=0;
	for(auto x:cnt[id])
	{
		sum=(sum+x)%mod;
		//cout<<x<<' ';
	}
	//cout<<endl;
	//cout<<qpw(p,sum)<<endl;
	return qpw(p,sum);
}
map<vector<int>,int>mp; 
void dfs(int id)
{
	if(mp.count(cnt[id]))	return;
	mp[cnt[id]]=1;
	ans=(ans+cont(id))%mod;
	for(int i=1;i<=n;i++)//ÑÕÉ« 
	{
		for(int l=1;l<=i;l++)
		{
			for(int r=i;r<=n;r++)
			{
				idx++;
				for(int j=0;j<n;j++)
				{
					if(l<=j+1&&j+1<=r)	cnt[idx].push_back(i);
					else	cnt[idx].push_back(cnt[id][j]);
				}
				dfs(idx);
			}
		}
	}
}
void init()
{
	mp.clear();
	for(int i=0;i<=idx;i++)
	{
		cnt[i].clear();
	}
	idx=0;
	return; 
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	//cout<<qpw(2,1)<<endl;
	while(t--)
	{
		ans=0;
		init();
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			cnt[0].push_back(a[i]);
		}
		dfs(0);
		cout<<ans<<endl;
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 1
2 2
1 2

*/

