#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
long long a[700][100];
long long sum[10010];
bool flag=0;
long long n,p,cnt,xl,tx,tot;
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t,txt=0;
	cin>>c>>t;
	while(t--)
	{
		cnt=1;
		tot=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[0][i];
			sum[0]+=a[0][i];
		}
		txt=0;
		for(int i=1;i<=n;i++)
		{
			tx=0;
			for(int j=0;j<=cnt-1;j++)
			{
				for(int k=i;k<=n;k++)
				{
					flag=0;
					++tot;					
					for(int l=1;l<=n;l++)
					{
						//xl=cnt+j+k-i-tx;
						if(l>=i&&l<=k)
						{
							a[tot][l]=i;
							if(a[tot][l]!=a[j][l]) flag=1;
							sum[tot]-=a[j][l];
							sum[tot]+=i;
						}
						else a[tot][l]=a[j][l];
					}
					for(int zp=0;zp<=tot-1;zp++)
					{
						flag=0;
						for(int l=1;l<=n;l++)
						{
							//cout<<a[tot][l]<<" "<<a[zp][l]<<endl;
							if(a[tot][l]!=a[zp][l]) flag=1;							
						}
						if(!flag)
						{
						//	cout<<11111;
							tot--;
							break;
						}
					}
				}
			}
			cnt=tot;
			for(int j=0;j<=cnt;j++)
			{
				for(int k=i-1;k>=1;k--)
				{
					flag=0;
					++tot;
					for(int l=1;l<=n;l++)
					{
						//xl=cnt+j+k-i+1-tx;						
						if(l<=i&&l>=k)
						{
							if(a[tot][l]!=a[j][l]) flag=1;
							a[tot][l]=i;
							sum[tot]-=a[j][l];
							sum[tot]+=i;
						}
						
						else a[tot][l]=a[j][l];
					}
					for(int zp=0;zp<=tot-1;zp++)
					{
						flag=0;
						for(int l=1;l<=n;l++)
						{
							//cout<<a[tot][l]<<" "<<a[zp][l]<<endl;
							if(a[tot][l]!=a[zp][l]) flag=1;							
						}
						if(!flag)
						{
						//	cout<<11111;
							tot--;
							break;
						}
					}
				}
			}
			cnt=tot;
		}
		if(n>=3)
		{
			for(int i=1;i<=n;i++)
			{
				tx=0;
				for(int j=0;j<=cnt-1;j++)
				{
					for(int k=i;k<=n;k++)
					{
						flag=0;
						++tot;					
						for(int l=1;l<=n;l++)
						{
							//xl=cnt+j+k-i-tx;
							if(l>=i&&l<=k)
							{
								a[tot][l]=i;
								if(a[tot][l]!=a[j][l]) flag=1;
								sum[tot]-=a[j][l];
								sum[tot]+=i;
							}
							else a[tot][l]=a[j][l];
						}
						for(int zp=0;zp<=tot-1;zp++)
						{
							flag=0;
							for(int l=1;l<=n;l++)
							{
								//cout<<a[tot][l]<<" "<<a[zp][l]<<endl;
								if(a[tot][l]!=a[zp][l]) flag=1;							
							}
							if(!flag)
							{
							//	cout<<11111;
								tot--;
								break;
							}
						}
					}
				}
				cnt=tot;
				for(int j=0;j<=cnt;j++)
				{
					for(int k=i-1;k>=1;k--)
					{
						flag=0;
						++tot;
						for(int l=1;l<=n;l++)
						{
							//xl=cnt+j+k-i+1-tx;						
							if(l<=i&&l>=k)
							{
								if(a[tot][l]!=a[j][l]) flag=1;
								a[tot][l]=i;
								sum[tot]-=a[j][l];
								sum[tot]+=i;
							}
							
							else a[tot][l]=a[j][l];
						}
						for(int zp=0;zp<=tot-1;zp++)
						{
							flag=0;
							for(int l=1;l<=n;l++)
							{
								//cout<<a[tot][l]<<" "<<a[zp][l]<<endl;
								if(a[tot][l]!=a[zp][l]) flag=1;							
							}
							if(!flag)
							{
							//	cout<<11111;
								tot--;
								break;
							}
						}
					}
				}
				cnt=tot;
			}			
		}

		for(int i=0;i<=cnt;i++)
		{
			sum[i]=0;
			for(int j=1;j<=n;j++)
			{
	//			cout<<a[i][j]<<" ";
				sum[i]+=a[i][j];
			}
	//		cout<<"\n";
		}
		long long olp=1,ans=0;
		for(int i=0;i<=cnt;i++)
		{
			olp=1;
			for(int j=1;j<=sum[i];j++)
			{
				olp=olp*1LL*p%mod;

			}
		//		cout<<olp;			
			ans+=olp;
		}
		cout<<ans<<"\n";
	}

	return 0;
}
