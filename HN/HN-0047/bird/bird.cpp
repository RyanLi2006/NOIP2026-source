#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5e3+5;
const int mod=1e9+7;
int f[N],sum[N],pw[N];
int tid,T,n,p;
int a[N];
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>tid>>T;
	while(T--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		sum[0]=1,sum[1]=(p+1)%mod;
		pw[0]=1;
		for(int i=1;i<=n;i++)
			pw[i]=pw[i-1]*p%mod;
		for(int i=2;i<=n;i++)
		{
			for(int j=0;j<=n;j++)
			{
				if(j==0) f[j]=sum[i-1];
				else if(j==i) f[j]=sum[i-1]*pw[i]%mod;
				else
					f[j]=(sum[i-1]-sum[j-1]+mod)%mod*pw[j]%mod;
			}
			sum[0]=f[0];
			for(int j=1;j<=i;j++)
				sum[j]=(sum[j-1]+f[j])%mod;
		}
		cout<<sum[n]<<'\n';
	}
	return 0;
}//Oh 不为什么最后一天了晚上换个环境睡觉就根本没睡着啊，连个省一都没有我真该 AFO 了，代码逻辑前所未有的混乱，我连 T2 特殊性质都会但是一个都打不出来，T2 顶多是青吧，没想到真的会被青题击杀，要是 S 是 NOIP 该多好至少还有个省一