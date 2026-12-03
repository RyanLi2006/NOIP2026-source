#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int flag[10][10][10];
int flag1[10][10];
int flag2[10][10][10][10];
int flag3[10][10][10][10][10];
int flag4[10][10][10][10][10][10];
int x[1000];
void dfs(int a,int b,int c)
{
	flag[a][b][c]=1;
	for(int i=1;i<=3;i++)
	{
		for(int j=1;j<=3;j++)
		{
			for(int k=j;k<=3;k++)
			{
				if(i<j||i>k)
					continue;
				x[1]=a;
				x[2]=b;
				x[3]=c;
				for(int u=j;u<=k;u++)
					x[u]=i;
				if(flag[x[1]][x[2]][x[3]]==0)
					dfs(x[1],x[2],x[3]);
			}
		}
	}
}
void dfs1(int a,int b)
{
	flag1[a][b]=1;
	for(int i=1;i<=2;i++)
	{
		for(int j=1;j<=2;j++)
		{
			for(int k=j;k<=2;k++)
			{
				if(i<j||i>k)
					continue;
				x[1]=a;
				x[2]=b;
				for(int u=j;u<=k;u++)
					x[u]=i;
				if(flag1[x[1]][x[2]]==0)
					dfs1(x[1],x[2]);
			}
		}
	}
}
void dfs2(int a,int b,int c,int d)
{
	flag2[a][b][c][d]=1;
	for(int i=1;i<=4;i++)
	{
		for(int j=1;j<=4;j++)
		{
			for(int k=j;k<=4;k++)
			{
				if(i<j||i>k)
					continue;
				x[1]=a;
				x[2]=b;
				x[3]=c;
				x[4]=d;
				for(int u=j;u<=k;u++)
					x[u]=i;
				if(flag2[x[1]][x[2]][x[3]][x[4]]==0)
					dfs2(x[1],x[2],x[3],x[4]);
			}
		}
	}
}
void dfs3(int a,int b,int c,int d,int e)
{
	flag3[a][b][c][d][e]=1;
	for(int i=1;i<=5;i++)
	{
		for(int j=1;j<=5;j++)
		{
			for(int k=j;k<=5;k++)
			{
				if(i<j||i>k)
					continue;
				x[1]=a;
				x[2]=b;
				x[3]=c;
				x[4]=d;
				x[5]=e;
				for(int u=j;u<=k;u++)
					x[u]=i;
				if(flag3[x[1]][x[2]][x[3]][x[4]][x[5]]==0)
					dfs3(x[1],x[2],x[3],x[4],x[5]);
			}
		}
	}
}
void dfs4(int a,int b,int c,int d,int e,int f)
{
	flag4[a][b][c][d][e][f]=1;
	for(int i=1;i<=6;i++)
	{
		for(int j=1;j<=6;j++)
		{
			for(int k=j;k<=6;k++)
			{
				if(i<j||i>k)
					continue;
				x[1]=a;
				x[2]=b;
				x[3]=c;
				x[4]=d;
				x[5]=e;
				x[6]=f;
				for(int u=j;u<=k;u++)
					x[u]=i;
				if(flag4[x[1]][x[2]][x[3]][x[4]][x[5]][x[6]]==0)
					dfs4(x[1],x[2],x[3],x[4],x[5],x[6]);
			}
		}
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		memset(flag,0,sizeof(flag));
		memset(flag1,0,sizeof(flag1));
		memset(flag2,0,sizeof(flag2));
		memset(flag3,0,sizeof(flag3));
		memset(flag4,0,sizeof(flag4));
		int n,p;
		cin>>n>>p;
		int a,b,c,d,e,f;
		if(n==3)
		{
			cin>>a>>b>>c;
			dfs(a,b,c);
			int ans=0;
			for(int i=0;i<=3;i++)
			{
				for(int j=0;j<=3;j++)
				{
					for(int k=0;k<=3;k++)
					{
						if(flag[i][j][k]==1)
						{
							int s=1;
							for(int num=1;num<=i+j+k;num++)
							{
								s*=p;
								s%=mod;
							 } 
							ans+=s;
							ans%=mod;
						}
					}
				}
			}
			cout<<ans<<endl;
		}
		else if(n==2)
		{
			cin>>a>>b;
			dfs1(a,b);
			int ans=0;
			for(int i=0;i<=2;i++)
			{
				for(int j=0;j<=2;j++)
				{
					if(flag1[i][j]==1)
					{
						int s=1;
						for(int num=1;num<=i+j;num++)
						{
							s*=p;
							s%=mod;
						} 
						ans+=s;
						ans%=mod;
					}
				}
			}
			cout<<ans<<endl;
		}
		else if(n==1)
		{
			cin>>a;
			if(a==0)
				cout<<1+p<<endl;
			else cout<<p<<endl;
		}
		else if(n==4)
		{
			cin>>a>>b>>c>>d;
			dfs2(a,b,c,d);
			int ans=0;
			for(int i=0;i<=4;i++)
			{
				for(int j=0;j<=4;j++)
				{
					for(int k=0;k<=4;k++)
					{
						for(int l=0;l<=4;l++)
							if(flag2[i][j][k][l]==1)
							{
								ans%=mod;
								int s=1;
								for(int num=1;num<=i+j+k+l;num++)
								{
									s*=p;
									s%=mod;
								} 
								ans+=s;
								ans%=mod;
							}
					}
				}
			}
			cout<<ans<<endl;
		} 
		else if(n==5)
		{
			cin>>a>>b>>c>>d>>e;
			dfs3(a,b,c,d,e);
			int ans=0;
			for(int i=0;i<=5;i++)
			{
				for(int j=0;j<=5;j++)
				{
					for(int k=0;k<=5;k++)
					{
						for(int l=0;l<=5;l++)
							for(int m=0;m<=5;m++)
								if(flag3[i][j][k][l][m]==1)
								{
									int s=1;
									for(int num=1;num<=i+j+k+l+m;num++)
									{
										s*=p;
										s%=mod;
									 } 
									ans+=s;
									ans%=mod;
								}
					}
				}
			}
			cout<<ans<<endl;
		}
		else if(n==6)
		{
			cin>>a>>b>>c>>d>>e>>f;
			dfs4(a,b,c,d,e,f);
			int ans=0;
			for(int i=0;i<=6;i++)
			{
				for(int j=0;j<=6;j++)
				{
					for(int k=0;k<=6;k++)
					{
						for(int l=0;l<=6;l++)
							for(int m=0;m<=6;m++)
								for(int n=0;n<=6;n++)
									if(flag4[i][j][k][l][m][n]==1)
									{
										int s=1;
										for(int num=1;num<=i+j+k+l+m+n;num++)
										{
											s*=p;
											s%=mod;
										} 
										ans+=s;
										ans%=mod;
									}
					}
				}
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
