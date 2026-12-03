#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define int ll
const int p=1e9+7;
inline int qpow(int a,int b)
{
	int ans=1;
	while(b)
	{
		if(b&1) ans=ans*a%p;
		a=a*a%p,b>>=1;
	}
	return ans;
}
int a[5010];
int b[5010];
map<vector<int>,bool>mp;
int n,m;
int ans=0;
inline void dfs(vector<int>v,int stp)
{
	if(stp>n) return;
	if(!mp[v])
	{
		mp[v]=1;
		int sum=0;
		for(int x:v) sum+=x;
		ans=(ans+qpow(m,sum))%p;
	}
	for(int x=1;x<=n;x++)
	{
		for(int l=1;l<=x;l++)
		{
			for(int r=x;r<=n;r++)
			{
				for(int i=l-1;i<=r-1;i++) b[i]=v[i],v[i]=x;
				vector<int>vv;
				int sum=0;
				for(int i=1;i<=n;i++) vv.push_back(v[i-1]),sum+=v[i-1];
				dfs(vv,stp+1);
				for(int i=l-1;i<=r-1;i++) v[i]=b[i];
			}
		}
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int tid,t;
	cin>>tid>>t;
	while(t--)
	{
		mp.clear();
		cin>>n>>m;
		vector<int>v;
		for(int i=1;i<=n;i++) cin>>a[i],v.push_back(a[i]);
		ans=0,dfs(v,0),cout<<ans<<endl;
	}
	return 0;
}
