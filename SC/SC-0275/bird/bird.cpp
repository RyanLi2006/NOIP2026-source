#include<bits/stdc++.h>

using namespace std;

typedef long long ll;
const int N=5010,mod=1e9+7;

int n,p;
int a[N];
int f[N];

ll qmi(ll a,ll k)
{
	ll res=1;
	while(k)
	{
		if(k&1) res=res*a%mod;
		a=a*a%mod;
		k>>=1;
	}
	return res;
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout)
//	freopen("bird1.in","r",stdin);
	
	int C,T;
	scanf("%d%d",&C,&T);
	while(T--)
	{
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		
		a[0]=-1;
		f[0]=1;
		for(int i=1;i<=n;i++) f[i]=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=0;j<i;j++)
				for(int k=j+1;k<=i;k++)
					f[i]=((ll)f[i]+1ll*f[j]*qmi(qmi(p,k),i-j))%mod;
			
			int t=i;
			while(t>1&&a[t]==a[t-1]) t--;
			if(a[i]<t||a[i]>i) f[i]=((ll)f[i]+1ll*f[i-1]*qmi(p,a[i]))%mod;
		}
		
//		for(int i=1;i<=n;i++) printf("%d ",f[i]);
//		printf("\n");
		
		printf("%d\n",f[n]);
	}
	
	return 0;
}