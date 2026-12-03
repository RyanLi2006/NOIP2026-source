#include<iostream>
#include<cmath>
#include<cstring>
#include<algorithm>
#include<queue>
#include<stack>
#include<vector>
#include<map>
#include<set>

using namespace std;

const int N=5050;
const int M=1e6+7;
const long long mod=1e9+7;

long long power(long long a,long long b)
{
	long long sum=1;
	while(b)
	{
		if(b&1) sum=sum*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	
	return sum;
}

int c,t;

int n;
long long p;
long long a[N];

long long b[N];
bool vis[M];

long long ans;
void dfs()
{
	long long s=0,S=0;
	for(int i=1;i<=n;i++) s=s*10+b[i],S+=b[i];
	if(!vis[s])
	{
		vis[s]=1;
		ans=(ans+power(p,S))%mod;
		
	}
	int c[N];
	for(int i=1;i<=n;i++) c[i]=b[i];
	
	for(int o=1;o<=n;o++)
	{
		for(int l=0;l<o;l++)
			for(int r=0;r<=n-o;r++)
			{
				for(int i=o-l;i<=o+r;i++) b[i]=o;
				
				long long sum=0;
				for(int i=1;i<=n;i++) sum=sum*10+b[i];
				if(vis[sum]) continue;
				
				dfs();
				for(int i=o-l;i<=o+r;i++) b[i]=c[i];
			}
	}
	
	return ;
}

void solve()
{
	ans=0;
	
	cin>>n;
	cin>>p;
	
	if(c<=2)
	{
		for(int i=0;i<power(10,n);i++) vis[i]=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			b[i]=a[i];
		}
		
		dfs();
		
		cout<<ans<<"\n";
	}
	
	return ;
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);

	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);

	cin>>c>>t;
	while(t--) solve();
	
	return 0;
}
