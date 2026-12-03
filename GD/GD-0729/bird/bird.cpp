#include<bits/stdc++.h>
using namespace std;
const int N=1e6+5;
const long long mod=1e9+7;
int n,t,c;
long long q;
long long ans,a[N],b[N];
void pl(int x,int y)
{
	if(x==y+1)
	{
		if(b[1]==3&&b[2]==1)return ;
		if(b[1]==2&&b[2]==3&&b[3]==1)return ;
		for(int i=1;i<n;i++)
		{
			for(int j=i+1;j<=n;j++)
			{
				if(b[i]==j&&b[j]==i)return ;
				if(b[i]<b[j]&&b[j]>j)
				{
					for(int o=j;o<=b[j];o++)
						if(b[o]==b[i])return ;
				}
			}
		}
		long long r=1;
		for(int i=1;i<=n;i++)
			for(long long j=1;j<=b[i];j++)
				r*=q;
		ans+=r;
		ans%=mod;
		return ;
	}
	for(int i=1;i<=y;i++)
	{
		b[x]=i;
		pl(x+1,y);
	}
}
void slv()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	ans=0;
	pl(1,n);
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
		slv();
	return 0;
}
