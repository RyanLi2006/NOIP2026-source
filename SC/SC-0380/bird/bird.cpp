#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a[1000005];
long long b[1000005];
int n;
long long p;
long long ans;
long long j=1000000007;
map<long long,long long> ma;
long long sum;
long long num;
long long jj[1000005],jjj;
long long mb[11]={0,1,10,100,1000,10000,100000,1000000,10000000,100000000,1000000000};
int find()
{
	long long x=1,y=0;
	for(int i=1;i<=n;i++)
	{
		y+=b[i]*mb[i];
	}
	if(ma[y]==0)
	{
		ma[y]=1;
		jj[++jjj]=y;
	}
	else
	{
		return 0;
	}
	y=0;
	for(int i=1;i<=n;i++)
	{
		y+=b[i];
	}
	for(int i=1;i<=y;i++)
	{
		x*=p;
		x%=j;
	}
//	cout<<"ccccc";
	return x;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		num=0;
		sum=0;
		for(int i=1;i<=jjj;i++)
		{
			ma[jj[jjj]]=0;
		}
		jjj=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			b[i]=a[i];
			sum+=a[i]*mb[i];
			num+=a[i];
		}
		if(c<=2||(c>=6&&c<=9))
		{
//			cout<<"aaaaaaaaa";
			ma[sum]=1;
			jj[++jjj]=sum;
			long long an=1;
			for(int i=1;i<=num;i++)
			{
				an*=p;
				p%=j;
			}
			ans+=an;
			an=1;
			num=0;
			sum=0;
//			cout<<" aaa";
			for(int i=1;i<=n;i++)
			{
				for(int j=0;j<=n-1;j++)
				{
//					cout<<ans<<endl;
					for(int k=i-j;k<=i+j;k++)
					{
						for(int x=1;x<=n;x++)
						{
							b[x]=a[x];
						}
//						cout<<ans<<endl;
						b[k]=i;
						ans+=find();
						for(int x=1;x<=n;x++)
						{
							for(int y=0;y<=n-1;y++)
							{
								for(int z=x-y;z<=x+y;z++)
								{
									b[z]=x;
									ans+=find();
								}
							}
						}
//						cout<<endl;
//						cout<<"eeeeeeeeee";
//						cout<<"ddddddd";
					}
				}
			}
			ans%=j;
			cout<<ans<<endl;
		}
		else if(c==4||c==5||c==12||c==13||c==20||c==21)
		{
			
		}
		else if(c==3)
		{
			
		}
	}
	return 0;
}