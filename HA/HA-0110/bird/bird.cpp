#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010;
int a[N],b[N],MOD=1e9+7;
int qmi(int a,int b)
{
	int ret=1;
	while(b)
	{
		if(b&1)ret=ret*a%MOD;
		a=a*a%MOD;
		b>>=1;
	}
	return ret%MOD;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--)
	{
		int s=0,n,p;cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			b[i]=a[i];
			s+=b[i];
		} 
		int ans=qmi(p,s)%MOD;
		for(int l=1;l<=n;l++)
		{
			for(int r=l;r<=n;r++)
			{
				for(int x=l;x<=r;x++)
				{
					int u=0;
					for(int i=l;i<=r;i++)
					{
						b[i]=x;
					}
					for(int i=1;i<=n;i++)
					{
						u+=b[i];
					}
					ans=(ans%MOD+qmi(p,u)%MOD)%MOD;
				}
				for(int i=l;i<=r;i++)
				{
					b[i]=a[i];
				}
			}
		}
		cout<<ans%MOD<<endl;
	}
	return 0;
} 
