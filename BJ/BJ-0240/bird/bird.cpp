#include<bits/stdc++.h>
#define int long long
#define faster ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
using namespace std;
const int N=5e3+5;
const int Nmax=25005010;
const int mod=1e9+7;
int c,t,n,p,a[N],res,dp[85][85][6410];
map<vector<int>,int> mp;
int quick_pow(int a,int b)
{
	int ans=1;
	while(b)
	{
		if(b&1) ans=ans*a%mod;
		b>>=1;
		a=a*a%mod;
	}
	return ans;
}
void solve1()
{
	cin>>n>>p;
	vector<int> now;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		now.push_back(a[i]);
	}
	mp.clear();
	queue<vector<int>> q;
	res=0;
	q.push(now);
	while(q.size())
	{
		vector<int> lst=q.front();
		q.pop();
		if(mp.count(lst)) continue;
		mp[lst]=1;
		int sum=0;
		for(auto x:lst) sum+=x;
		res=(res+quick_pow(p,sum)%mod)%mod;
		
		for(int i=1;i<=n;i++)
		{
			for(int l=1;l<=i;l++)
			{
				vector<int> nxt;
				nxt=lst;
				for(int r=i;r<=n;r++)
				{
					for(int j=l-1;j<r;j++) nxt[j]=i;
					q.push(nxt);
				}
			}
		}
	}
	cout<<res<<'\n';
}
// void init()
// {
// 	ji[0]=1;
// 	for(int i=1;i<Nmax;i++) ji[i]=ji[i-1]*i%mod;
// 	inv[Nmax-1]=quick_pow(ji[Nmax-1],mod-2);
// 	for(int i=Nmax-2;i>=0;i--) inv[i]=inv[i+1]*(i+1)%mod;
// }
// int cal(int n,int m)
// {
// 	if(n<m||n<0||m<0) return 0;
// 	return ji[n]*inv[n-m]%mod*inv[m]%mod;
// }
void solve2()
{
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<=n;j++)
		{
			for(int k=0;k<=n*n;k++) dp[i][j][k]=0;
		}
	}
	dp[0][0][0]=1;
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<=n;j++)
		{
			for(int k=0;k<=i*n;k++)
			{
				for(int l=0;l<=j;l++)
				{
					if(k>=j) dp[i][j][k]=(dp[i][j][k]+dp[i-1][l][k-j])%mod;
				}
			}
		}
	}
	int res=0;
	for(int j=0;j<=n;j++)
	{
		for(int k=0;k<=n*n;k++)
		{
			res=(res+dp[n][j][k]*quick_pow(p,k)%mod)%mod;
		}
	}
	cout<<res<<'\n';
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	faster;
	cin>>c>>t;
	if(c>=4&&c<=5) while(t--) solve2();
	else while(t--) solve1();
	return 0;
}