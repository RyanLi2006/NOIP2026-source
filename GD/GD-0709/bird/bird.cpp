#include<bits/stdc++.h>
using namespace std;
int c,t,n,p,a[5001];
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		long long ans=0;
		a[0]=1;
		cin>>n>>p;
		for(int j=1;j<=n;j++)
		cin>>a[j];
		if(n==1)
		{
			for(int j=0;j<=n;j++)
			{
				if(a[j]!=j&&a[1]!=j&&j!=1)
				continue;
				ans=(ans+pow(p,j));
				ans%=1000000007;
			}
			cout<<ans<<endl;
		}	
		if(n==2)
		{
			for(int j=0;j<=n;j++)
			for(int k=0;k<=n;k++)
			{
				int b[3];
				b[0]=1;
				b[1]=j;
				b[2]=k;
				if(b[j]!=j&&a[1]!=j&&j!=1)
				continue;
				if(b[k]!=k&&a[2]!=k&&k!=2)
				continue;
				ans=(ans+pow(p,j+k));
				ans%=1000000007;
			}
			cout<<ans<<endl;
		}
		if(n==3)
		{
			for(int j=0;j<=n;j++)
			for(int k=0;k<=n;k++)
			for(int l=0;l<=n;l++)
			{
				int b[4];
				b[0]=1;
				b[1]=j;
				b[2]=k;
				b[3]=l;
				if((j==1&&k==1&&l==1)||(j==1&&k==1&&l==2)||(j==1&&k==1&&l==3)||(j==1&&k==2&&l==1)||(j==1&&k==2&&l==2)||(j==1&&k==2&&l==3)||(j==1&&k==3&&l==3)||(j==2&&k==2&&l==1)||(j==2&&k==2&&l==2)||(j==2&&k==2&&l==3)||(j==2&&k==3&&l==3)||(j==3&&k==2&&l==3)||(j==3&&k==3&&l==3))
				{	
				ans=(ans+pow(p,j+k+l));
				ans%=1000000007;
				continue;
				}
				else
				{
				if(b[j]!=j&&a[1]!=j&&j!=1)
				continue;
				if(b[k]!=k&&a[2]!=k&&k!=2)
				continue;
				if(b[l]!=l&&a[3]!=l&&l!=3)
				continue;
				ans=(ans+pow(p,j+k+l));
				ans%=1000000007;
				}
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
