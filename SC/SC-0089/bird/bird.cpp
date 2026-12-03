#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=1e9+7;
int dp[N][N],c,_,n,p;
int a[N];
int pre[N],ans,zhi[N],sum;
string s,s1;
unordered_map<string,bool>m;
queue<string>q;
int qpow(int x,int y)
{
	int sum=1;
	while(y>0)
	{
		if(y%2)sum=(sum*x)%mod;
		x=(x*x)%mod;
		y>>=1;
	}
	return sum;
}
signed main()
{
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>_;
	if(c<=9)
	{
		while(_--)
		{
			m.clear();
			sum=0;ans=0;
			cin>>n>>p;
			for(int i=1;i<=n;i++)cin>>a[i];
			for(int i=1;i<=n;i++)sum+=a[i],s+=char(a[i]+'A');
			m[s]=1;
			q.push(s);
			while(!q.empty())
			{
				s=q.front();q.pop();
				sum=0;
				for(int i=0;i<n;i++)
					sum+=s[i]-'A';
//				cout<<sum<<'\n';
				ans=(ans+qpow(p,sum))%mod;
				for(int i=1;i<=n;i++)
					for(int l=1;l<=i;l++)
						for(int r=i;r<=n;r++)
						{
							s1=s;
							for(int k=l;k<=r;k++)
								s1[k-1]=char('A'+i);
							if(!m[s1])
							{
								m[s1]=1;
								q.push(s1);
							}
						}
			}
			cout<<ans<<'\n';
		}
	}
	else{
	while(_--)
	{
		memset(dp,0,sizeof(dp));
		memset(zhi,0,sizeof zhi);
		cin>>n>>p;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		dp[0][0]=1LL;
		dp[0][n+1]=1LL;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++)
			{
				if(j==0)
					dp[i][j]=(dp[i-1][j]*qpow(p,a[i]))%mod;
				else
					dp[i][j]=(dp[i-1][j]*qpow(p,j))%mod;
				dp[i][n+1]=(dp[i][n+1]+dp[i][j])%mod;
			}
			for(int j=1;j<=i;j++)
			{
				dp[i][i]=(dp[i][i]+(dp[j-1][n+1]*qpow(p,i-j+1))%mod)%mod;
			}
			dp[i][n+1]+=dp[i][i];
		}
		cout<<dp[n][n+1]<<'\n';
//		for(int i=1;i<=n;i++)
//		{
//			for(int j=0;j<=n+1;j++)
//				cout<<i<<" "<<j<<" "<<dp[i][j]<<'\n';
//		}
	}}
	return 0;
}