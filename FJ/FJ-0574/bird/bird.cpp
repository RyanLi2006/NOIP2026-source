#include<bits/stdc++.h>
//#define int long long
#define ll long long
using namespace std;
const ll mod=(int)1e9+7;
ll qmod(ll base,ll power)
{
	ll sum=1;
	while(power)
	{
		if(power&1)
		{
			sum*=base;
			sum%=mod;
		}
		base*=base;
		base%=mod;
		power>>=1;
	}
	return sum;
}
//int flag[],b[];
ll f[100];
bool check()
{
//	for(int i=1;i<=n;++i)
//	{
//		if(b[i]==a[i])flag[i]=0;
//		else flag[i]=1;
//	}
//	for(int i=1;i<=n;++i)
//	{
//		for(int j=i+1;j<=n;++j)
//		{
//			if(b[i]>b[j])
//			{
//				for(int k=j+1;j<=n;++j)
//				{
//					if(b[i]>b[j])
//				}
//				return false;
//			}
//		}
//	}
}
//void dfs()
//void solve()
int main()
{
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
//	int _=1;
//	cin>>_;
//	while(_--)solve();
	f[1]=1;
	f[2]=3;
	f[3]=10;
	for(int i=3;i<=80;++i)
	{
		f[i]=i*f[i-1]+f[i-2];
		f[i]%=mod;
		
	}
//	cout<<f[80]<<"\n";
//	cout<<qmod(2,160)<<"\n";
}
/*
1
sum:1
n*(n+1)/2
1 1
1 2
2 2
sum:3

1 1 1
1 1 2	1 1 3
1 2 2
  
1 2 3
		1 3 3

2 2 2
2 2 3
2 3 3	3 3 3 
sum:10
f(n)=f(n-1)*2+n+1
3+2+

1 1 1 1
10+3+10+
*/
