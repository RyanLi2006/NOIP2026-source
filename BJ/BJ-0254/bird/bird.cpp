#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define i128 __int128
#define endl '\n'
#define inf 1000000000
#define infl 1000000000000000000
#define pii pair<int,int>
#define ls (p<<1)
#define rs (p<<1|1)
const int N=5e3+5;
const int M=5;
const int mod=1e9+7;
int n,p,a[N],ans;
vector<int> v;
map<vector<int>,int> mp;
int ksm(int b,int x)
{
	int res=1;
	while(x)
	{
		if(x&1) res=res*b%mod;
		b=b*b%mod;
		x>>=1;
	}
	return res;
}
void dfs(vector<int> now)
{
	if(mp.count(now)) return;
	mp[now]=1;
	int s=0;
	for(auto x:now)
	{
		s+=x;
	}
	ans=(ans+ksm(p,s))%mod;
	for(int i=1;i<=n;i++)
	{
		for(int l=1;l<=i;l++)
		{
			for(int r=i;r<=n;r++)
			{
				vector<int> nxt=now;
				for(int j=l-1;j<=r-1;j++) nxt[j]=i;
				dfs(nxt);
			}
		}
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int cid,T;
	cin>>cid>>T;
	while(T--)
	{
		mp.clear();
		v.clear();
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			v.push_back(a[i]);
		}
		ans=0;
		dfs(v);
		cout<<ans<<endl;
	}
	return 0;
}
/*
0 1

2 2
1 2
*/