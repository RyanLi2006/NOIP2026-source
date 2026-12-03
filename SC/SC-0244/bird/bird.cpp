#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7,N=5005;
int c,T,n,p,a[N];
int qpow(int a,int b)
{
	int res=1;
	for(;b;b>>=1,a=a*a%mod) if(b&1) res=res*a%mod;
	return res;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		
		
		
		
	}
	return 0;
} 
//耗时40min仍然不会暴力分 
//还有1h15min 目前只有<=90pts 
//学了一年分数还更低了 
//12:00 还有1h 无能为力 
//12:05 为什么一点都写不来暴力 
//12:12 我已无法思考 
//12:36 扫雷连着两把第一下就按到雷了 ，玩了十把五把第一下暴雷
//两把第一下只开一个方块第二下暴雷 