//求求了给我4分吧喵~ 
#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int c,T;
int n,p;
int a[5005];
int pl[33];
bool used[33];
bool f[10000005]; 
int b[22];
int old[22];
int power(int x,int y)
{
	int res=1;
	while(y)
	{
		if(y&1) res=(res*x)%mod;
		x=(x*x)%mod;
		y=y>>1;
	}
	return res;
}
int get()
{
	int res=0;
	for(int i=n;i>=1;i--)
	{
		res=res*7+b[i];
	}
	return res;
}
void bloom(int p)
{
	if(p>n)
	{
		f[get()]=1;
		return;
	}
	bloom(p+1);
	int now=pl[p];
	for(int i=1;i<=n;i++) old[i]=b[i];
	for(int l=1;l<=now;l++)
	{
		for(int r=now;r<=n;r++)
		{
			if(r==now) for(int i=l;i<=r;i++) b[i]=now;
			else b[r]=now;
			bloom(p+1);
		}
		for(int i=1;i<=n;i++) b[i]=old[i];
	}
}
void dfs(int p)
{
	if(p>n)
	{
		for(int i=1;i<=n;i++) b[i]=a[i];
		bloom(1);
		return;
	}
	for(int i=1;i<=n;i++)
	{
		if(used[i]) continue;
		pl[p]=i;
		used[i]=1;
		dfs(p+1);
		used[i]=0;
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=0;i<=1000000;i++) f[i]=0;
		dfs(1);
		int ans=0;
		for(int i=0;i<=1000000;i++)
		{
			if(!f[i]) continue;
			int now=i;
			int res=0;
			for(int j=1;j<=n;j++)
			{
				int x=now%7;
				//cout<<x<<" ";
				res+=now%7;
				now=now/7;
			}
			//cout<<endl;
			ans=(ans+power(p,res))%mod;
		}
		cout<<ans<<"\n";
		//cout<<endl;
	}
	return 0;
}
