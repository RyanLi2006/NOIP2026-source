//SN-0108 董乐山 西安高新一中实验中学

#include<bits/stdc++.h>
#define mod 1000000007
#define int long long
using namespace std;
int dp[500005];//不算朴素打包方法，考虑i个打包的方案数 
int m[500005];
signed main()
{
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--)
	{
		int n,p;cin>>n>>p;
		m[0]=1;
		for(int i=1;i<=n;i++)
		{
			m[i]=m[i-1]*p;
			m[i]%=mod;
			int h;cin>>h;
			
		}
		
	dp[0]=0;dp[1]=0;
	for(int i=2;i<=5000;i++)
	{dp[i]=0;
	
		for(int j=i-1;j>=1;j--)
		{
			
			//if(j%2==1)
			dp[i]+=(i-j+1)*dp[j];
		}
		if(i%2==1)dp[i]++;
	}
	int ans=0;
	for(int i=1;i<=n;i++)
	{
	
		for(int j=i-1;j>=1;j--)
		{
			
			//if(j%2==1)
			ans+=(i-j+1)*dp[j]*m[(i-j+1)*(i-j+1)];
			
		}
	}
	 
	 cout<<ans<<endl;
	}
	return 0;
}
//来不及推了
//......
//我常常肘击未来
//我常常追忆过去 

