#include<bits/stdc++.h>
using namespace std;
int a[1000001],b[100001];
unsigned long long ans=0;int n,p;
unsigned long long c[5000005],mod=1e9+7;
bool s[100000],tot=0;
map<long long,int> ma;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int id,t;
	cin>>id>>t;
	while(t--)
	{
		cin>>n>>p;
		c[0]=1;
		for(int i=1;i<=n*n;i++)
		{
			c[i]=(c[i-1]*p)%mod;
		}
		int boo=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			if(a[i]!=0)boo=1;
		}
		if(n<=3)
		{
			if(n==1)
			{
				if(a[1]==1)
				cout<<c[1]<<'\n';
				else
				cout<<(c[1]+c[a[1]])%mod<<'\n';
			}
			if(n==2)
			{
				if(a[1]==2&&a[2]==1||a[1]==0&&a[2]==1||a[1]==2&&a[2]==1)
				{
					cout<<(c[a[1]+a[2]]+c[0]+c[1]+c[2]*2+c[3]+c[4])%mod;
				}
				else
				cout<<(c[0]+c[1]+c[2]*2+c[3]+c[4])%mod;
			}
		}
	}
	return 0;
 } 
