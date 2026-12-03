#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
const int N=5005;
const int mod=1e9+7;
int fast_pow(int a,int b)
{
	int f=1;
	while(b)
	{
		if(b&1) f=f*a%mod;
		a=a*a%mod,b>>=1;
	}
	return f;
}
int C,T,n,p,a[N];
namespace subtask_1_2{
	map<vector<int>,bool>mp;
	vector<int>b;
	int ans;
	void dfs()
	{
		if(mp[b]) return;
		mp[b]=1;
		int cnt=0;
		for(int i=1;i<=n;++i)
		cnt+=b[i-1];
		ans=(ans+fast_pow(p,cnt))%mod;
		vector<int>c;c=b;
		for(int i=1;i<=n;++i)
		for(int l=1;l<=i;++l)
		for(int r=i;r<=n;++r)
		{
			for(int k=l;k<=r;++k)
			b[k-1]=i;
			dfs();
			b=c;
		}
	}
	void solve()
	{
		mp.clear();b.clear();
		for(int i=1;i<=n;++i)
		b.push_back(a[i]);
		ans=0;dfs();
		cout<<ans<<endl;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;++i)
		cin>>a[i];
		subtask_1_2::solve();
		continue;
	}
	return 0;
}
