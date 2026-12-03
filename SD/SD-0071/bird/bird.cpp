//#include <bits/stdc++.h>
//using namespace std;
//#define int long long
//const int mod=1e9+7;
//int a[500005];
//int power(int x,int y)
//{
//	int ans=1;
//	while (y)
//	{
//		if (y&1)
//		{
//			ans=ans*x%mod;
//		}
//		x=x*x%mod;
//		y>>=1;
//	}
//	return ans;
//}
//void dfs(int u)
//{
//	if (u==n+1)
//	{
//		for (int i=1;i<=n;i++)
//		{
//			sum+=b[i];
//			if ()
//		}
//		return ;
//	}
//	for (int i=1;i<=n;i++)
//	{
//		b[u]=i;
//		dfs(u+1);
//	}
//	
//}
//signed main()
//{
//	int c,t;
//	cin>>c>>t;
//	while (t--)
//	{
//		int n,p;
//		cin>>n>>p;
//		pw[0]=1;
//		sumpw[0]=1;
//		for (int i=1;i<=n*n;i++)
//		{
//			pw[i]=pw[i-1]*p%mod;
//			sumpw[i]=(sumpw[i-1]+pw[i])%mod;
//		}
//		for (int i=1;i<=n;i++)
//		{
//			cin>>a[i];
//		}
//		
//	}
//	return 0;
//}
#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int pw[2500005],sumpw[2500005],a[20005],f[505][505],g[505][505],suma[5005],b[505][505],h[505][505];
int power(int x,int y)
{
	int ans=1;
	while (y)
	{
		if (y&1)
		{
			ans=ans*x%mod;
		}
		x=x*x%mod;
		y>>=1;
	}
	return ans;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while (t--)
	{
		int n,p;
		cin>>n>>p;
		pw[0]=1;
		sumpw[0]=1;
		for (int i=1;i<=n*n;i++)
		{
			pw[i]=pw[i-1]*p%mod;
			sumpw[i]=(sumpw[i-1]+pw[i])%mod;
		}
		for (int i=1;i<=n;i++)
		{
			cin>>a[i];
			g[i][i-1]=1;
			h[i][i-1]=1;
			suma[i]=suma[i-1]+a[i];
		}
		g[n+1][n]=h[n+1][n]=1;
		for (int i=1;i<=n;i++)
		{
			for (int j=i;j<=n;j++)
			{
//				b[i][j]=()
				for (int k=i;k<=j;k++)
				{
					b[i][j]=(b[i][j]+pw[(j-i+1)*k])%mod;
				}
			}
		}
		for (int i=1;i<=n;i++)
		{
			for (int j=1;j<=n-i+1;j++)
			{
				
				int l=j,r=j+i-1,x=(sumpw[r]-sumpw[l-1]+mod)%mod;
//				for (int l2=l;l2<=r;l2++)
//				{
//					for (int r2=l2;r2<=r;r2++)
//					{
//						for (int val=l2;val<=r2;val++)
//						{
//							
//						 } 
//					}
//				}
//				h[l][r]=power(x,r-l+1);
//				for (int k=l+1;k<=r;k++)
//				{
//					h[l][r]=(h[l][r]-h[l][k]*(power(sumpw[n],r-k+1)-power(sumpw[r],r-k+1)+mod)%mod+mod)%mod;
//				}
//				h[l][r]=(h[l][r],h)
//				for (int k=l-1;k<=r;k++)
//				{
//					for (int o=k+2;o<=r+1;o++)
//					{
//						if (l==1&&r==1)
//						{
//							cerr<<k<<' '<<o<<'\n';
////							cerr<<h[1][0]<<' '<<h[2][1]<<'\n';
//						}
//						h[l][r]=(h[l][r]+h[l][k]%mod*h[o][r]%mod*b[k+1][o-1]%mod)%mod;
//					}
////					if (k!=r)
////					{
////						h[l][r]=h
////					}
//				}
				f[l][r]=h[l][r];
				f[1][2]=(p*p+p*p%mod*p%mod*2%mod+p*p%mod*p%mod*p%mod)%mod;
				f[2][3]=(p*p%mod+p*p%mod*p%mod*2%mod+p*p%mod*p%mod*p%mod)*(p*p%mod)%mod;
				
//				f[l][r]=power(x,r-l+1);
//				cerr<<l<<' '<<r<<' '<<f[l][r]<<' '<<g[l][r]<<' '<<b[l][r]<<'\n';
				for (int k=l;k<=r;k++)
				{
					
					for (int o=k;o<=r;o++)
					{
						if (k==l&&o==r)
						{
							continue;
						}
						f[l][r]=(f[l][r]-f[k][o]*g[o+1][r]%mod*pw[suma[k-1]-suma[l-1]]%mod+mod)%mod;
						
					}
					if (a[k]>r||a[k]<l)
					{
						break;
					}
					if (k==r)
					{
						f[l][r]=(f[l][r]-pw[suma[r]-suma[l-1]]+mod)%mod;
					}
				}
				g[l][r]=g[l][r-1]*pw[a[i]]%mod;
				for (int k=l;k<=r;k++)
				{
					g[l][r]=(g[l][r]+g[l][k-1]*f[k][r])%mod;
				}
//				cerr<<l<<' '<<r<<' '<<f[l][r]<<' '<<g[l][r]<<'\n';
			}
		}
		cout<<g[1][n]<<'\n';
	}
	return 0;
 } 
