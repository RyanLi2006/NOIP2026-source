#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5;
const int mod=1e9+7;
int c,t,n,p,a[N];

int qpow(int a,int b)
{
	a%=mod;
	int res=1;
	while(b)
	{
		if(b&1) res=(res*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return res;
}


signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	
	cin>>c>>t;
	
	while(t--)
	{
		int ans=0;
		cin>>n>>p;
		
		for(int i=1;i<=n;i++) cin>>a[i];
		
		for(int x=1;x<=n;x++)
		{
			for(int l=1;l<=x;l++)
			{
				for(int r=x;r<=n;r++)
				{
					vector<int>b(n+1);
					for(int i=1;i<=n;i++) b[i]=a[i];
					for(int i=l;i<=r;i++)
					{
						b[i]=x;
					}
					int sum=0;
					for(int i=1;i<=n;i++) sum+=b[i];
					ans=(ans+qpow(p,sum))%mod;
				}
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
//0 3
//1 2
//0
//2 2
//1 2
//3 1
//2 1 0