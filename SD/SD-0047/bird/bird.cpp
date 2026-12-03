#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
#define endl '\n'
using namespace std;
const int N=2e5+10;
const int inf=0x3f3f3f3f3f3f3f3f;
const int mod=1e9+7;
int n,p,a[N];
map<vector<int>,bool> mp;
int ans;
int fpm(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1) res=res*a%mod;
		a=a*a%mod,b>>=1;
	}
	return res;
}
void dfs(vector<int> v)
{
	if(mp[v]) return ;
	mp[v]=1;
	int sum=0;
	for(auto x:v) sum+=x;
	ans+=fpm(p,sum);
	ans%=mod;
	for(int i=1;i<=n;i++)
	{
		for(int l=1;l<=i;l++)
		{
			for(int r=i;r<=n;r++)
			{
				vector<int> t;
				for(auto x:v) t.push_back(x);
				for(int j=l-1;j<=r-1;j++) t[j]=i;
				dfs(t);
			}
		}
	}
}
void solve()
{
	ans=0,mp.clear();
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	vector<int> v;
	for(int i=1;i<=n;i++) v.push_back(a[i]);
	dfs(v);
	cout<<ans<<endl;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
