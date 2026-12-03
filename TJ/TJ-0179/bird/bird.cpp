#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define pb push_back
#define mk make_pair
#define ld long double
bool ST;
const ll mod=1e9+7;
ll fpow(ll x,ll y=mod-2)
{
	ll res=1;
	while(y)
	{
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
ll dp[1<<16][300];
void solveB(int n,int p)
{
	memset(dp,0,sizeof(dp));
	dp[0][0]=1;
	for(int i=0;i<n;++i)dp[1<<i][i+1]=1;
	for(int s=0;s<(1<<n);++s)
	{
		for(int i=0;i<=n*n;++i)
		{
			if(dp[s][i]==0)continue;
			for(int j=0;j<n;++j)
			{
				if((s>>j)&1)
				{
					int l=j,r=j;
					while(l>=0&&((s>>l)&1))--l;
					while(r<n&&((s>>r)&1))++r;
					++l,--r;
					if(l!=j&&r!=j)continue;
					for(int pl=l;pl>=0&&(pl==l||(!((s>>pl)&1)));--pl)
					{
						for(int pr=r+(pl==l);pr<n&&(pr==r||(!((s>>pr)&1)));++pr)
						{
							int nxt=s;
							for(int k=pl;k<=pr;++k)nxt|=1<<k;
							(dp[nxt][i+(j+1)*(l-pl+pr-r)]+=dp[s][i])%=mod;
							cerr<<s<<" "<<i<<" to "<<nxt<<" "<<i+(j+1)*(l-pl+pr-r)<<"\n";
						}
					}
				}
			}
			if(s==0)continue;
			int t=((1<<n)-1)^s;
			for(int k=0;k<=n*n;++k)
			{
				for(int j=t;j;j=(j-1)&t)
				{
					if(s<j)(dp[s^j][i+k]+=dp[s][i]*dp[j][k])%=mod;
				}
			}
		}
	}
	ll ans=0;
	for(int s=0;s<(1<<n);++s)for(int i=0;i<=n*n;++i)
	{
		cerr<<s<<" "<<i<<" "<<dp[s][i]<<"\n";
		(ans+=dp[s][i]*fpow(p,i))%=mod;
	}
	cout<<ans<<"\n";
}
map<vector<int>,int> mp;
void solve()
{
	int n,p;
	cin>>n>>p;
	mp.clear();
	vector<int> vec;
	bool flag=n<=16;
	for(int i=1;i<=n;++i)
	{
		int x;
		cin>>x;
		if(x!=0)flag=0;
		vec.pb(x);
	}
//	if(flag)
//	{
//		solveB(n,p);
//		return;
//	}
	mp[vec]=1;
	queue<vector<int>> q;
	q.push(vec);
	vector<vector<int>> v;
	v.pb(vec);
	while(!q.empty())
	{
		vector<int> x=q.front();
		q.pop();
		for(int i=0;i<n;++i)
		{
			for(int j=0;j<=i;++j)
			{
				for(int k=i;k<n;++k)
				{
					vector<int> y(n,0);
					for(int a=0;a<n;++a)
					{
						if(a>=j&&a<=k)y[a]=i+1;
						else y[a]=x[a];
					}
//					for(int a=0;a<n;++a)cerr<<y[a]<<" ";
//					cerr<<"bfs\n";
					if(mp.find(y)==mp.end())
					{
						mp[y]=1;
						v.pb(y);
						q.push(y);
					}
				}
			}
		}
	}
	ll ans=0;
	for(vector<int> x:v)
	{
		ll sum=0;
		for(int i=0;i<n;++i)sum+=x[i];
//		for(int i=0;i<n;++i)cerr<<x[i]<<" ";
//		cerr<<"\n"<<sum<<"!\n";
		(ans+=fpow(p,sum))%=mod;
	}
	cout<<ans<<"\n";
//	cerr<<"ans\n\n";
}
bool ED;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	std::ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--)
	{
		solve();
	}
	cerr<<"\ntime used: "<<1.0*clock()/CLOCKS_PER_SEC*1000<<"ms\n";
	cerr<<"memory used: "<<abs(&ST-&ED)/1024.0/1024.0<<"mb\n";
	return 0;
}
/*
0 1
5 2
0 0 0 0 0
414352211
*/
