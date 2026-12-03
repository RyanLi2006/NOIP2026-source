#include<bits/stdc++.h>
using namespace std;
#define int long long //<------------------------
int TTTQQQTTT,T;
int n,p;
int a[5001];
pair<int,int> b[1000001];
int cnt;
map<vector<int>,bool> mp;
int ans;
bool vis[1000001];
const int mod=1e9+7;
int ksm(int a,int b)
{
	int ret=1;
	while(b)
	{
		if(b&1) ret=ret*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ret;
}
void dfs(vector<int> a,int x)
{
	//if(x>cnt) return;
	if(mp[a]!=1)
	{
		//for(int i=1;i<=n;i++) cout<<a[i]<<" ";
		//cout<<endl;
		mp[a]=1;
		int sum=0;
		for(int i=1;i<=n;i++) sum+=a[i];
		ans=(ans+ksm(p,sum)%mod)%mod;
	}
	//dfs(a,x+1);
	vector<int> q=a;
	for(int k=1;k<=cnt;k++)
	{
		if(vis[k]==1) continue;
		vis[k]=1;
		int l=b[k].first;
		int r=b[k].second;
		for(int i=l;i<=r;i++)
		{
			q=a;
			for(int j=l;j<=r;j++)
			{
				q[j]=i;
			}
			dfs(q,x+1);
		}
		vis[k]=0;
	}
	
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>TTTQQQTTT>>T;
	while(T--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		mp.clear();
		ans=0;
		vector<int> q; q.push_back(1);
		for(int i=1;i<=n;i++) q.push_back(a[i]);
		cnt=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=i;j<=n;j++)
			{
				b[++cnt]={i,j};
			}
		}
		dfs(q,1);
		cout<<ans<<'\n';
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

*/
