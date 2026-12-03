#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18;
const int mod=1e9+7;
const int N=500;
int a[N];
int t[N];

int c,T;
int n,p,ans=0;
int qpow(int a,int b)
{
	int ans=1;
	while(b)
	{
		a*=a;
		a%=mod;
		if(b&1) ans*=a;
		b>>=1;
	}
	return ans;
}
int sum()
{
	int cnt=0;
	bool flag=0;
	for(int i=1;i<=n;i++) cnt+=t[i]; 
	if(!flag) return -1;
	else return qpow(p,cnt);
} 
void dfs(int x)
{
	if(x==n+1) 
	{
		ans+=sum();
		ans%=mod;
		return ;
	}
	for(int i=0;i<=n;i++)
	{
		if(i!=0) t[x]=i;
		dfs(x+1);
	}
}
void solve()
{
	memset(t,0,sizeof(t));
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	cout<<qpow(n,(n+1)*n)<<endl;
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
