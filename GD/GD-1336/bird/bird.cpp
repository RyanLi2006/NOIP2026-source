#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;

const int N=5010;
const ll mod=1e9+7;

vector<int> arr;
int a[N],n,p;
ll ans=0;

ll qpow(ll a,ll b)
{
	ll res=1;
	while(b)
	{
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}

bool check()
{
	for(int i=0;i<n;i++)
	{
		if(arr[i]==0) continue;
		if(arr[arr[i]-1]==0) return 0;
		for(int j=i+1;j<=arr[i]-1;j++)
			if(arr[j]==i+1) return 0;
	}
	return 1;
}

void dfs(int x)
{
	if(x>n)
	{
		if(!check()) return;
		ll sum=0; 
		for(int i:arr) sum+=i;
//		for(int i:arr) cerr<<i<<" ";
//		cerr<<"\n";
		ans+=qpow(p,sum);
		ans%=mod;
		return;
	}
	for(int i=1;i<=n;i++)
	{
		arr.push_back(i);
		dfs(x+1);
		arr.pop_back();
	}
	if(a[x]==0)
	{
		arr.push_back(0);
		dfs(x+1);
		arr.pop_back();
	}
}

void solve()
{
	ans=0;
	arr.clear();
	cin>>n>>p;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	dfs(1);
	cout<<ans<<"\n";
}

void solveA()
{
	cin>>n>>p;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	ll ans=0;
	for(ll i=1;i<=n;i++)
	{
		for(ll j=1;j<=n;j++)
		{
			for(ll k=1;k<=n;k++)
			{
				for(ll w=1;w<=n;w++)
				{
					ll sum=i+j+k+w;
					ans+=qpow(p,sum);
				}
			}
		}
	}
	cout<<ans<<"\n";
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		if(c!=3) solve();
		else solveA();
	}
}
