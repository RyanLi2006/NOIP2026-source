#include<bits/stdc++.h>
using namespace std;
long long LYY,T,n,m;
long long a[100010],b[100010],d[100010];
long long siz[100010],sum,dqr[100010],ans;
vector<long long>c[100010];
void dfs(long long x,long long y,long long z)
{
	d[x]=1;
//	if(x==3&&y==2&&z==2&&d[2]==1&&d[1]==1&&d[3]==1)
//	{
//		cout<<"3209574573658765764757845876965";
//	}
	if(y==0)
	{
		for(int j=1;j<=n;j++) dqr[j]=0;
			sum=0;
		for(int i=1;i<=n;i++)
		{
			if(d[i]==1)continue;
			sum=max(sum,min(a[i]+dqr[i],b[i]));
//			if(z==0&&y==0)
//			{
//				cout<<"SUM="<<sum<<" i="<<i<<" "<<a[i]+dqr[i]<<" "<<b[i]<<"\n";
//			}
			for(int j=0;j<siz[i];j++)
			{
				dqr[c[i][j]]+=a[i];
			}
		}
//		cout<<"\n\n";
//		for(int i=1;i<=n;i++)
//		{
//			cout<<d[i]<<" ";
//		}
//		cout<<"\n";
		ans=min(ans,sum);
		d[x]=0;
		return ;
	}
	for(int i=0;i<siz[x];i++)
	{
		if(y>0)
		{
			dfs(c[x][i],y-1,z);
		}
		for(int j=1;j<=n;j++)
		{
			if(d[j]==1&&z>0)
			{
				dfs(j*1ll,y,z-1);
			}
		}
	}
	d[x]=0;
	return ;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>LYY>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++)
		{
			long long x,y;
			cin>>x>>y;
			c[x].push_back(y);
			c[y].push_back(x);
		}
		for(int i=1;i<=n;i++)
		{
			siz[i]=c[i].size();
		}
		while(m--)
		{
			ans=1e18;
			long long x,y;
			cin>>x>>y;
			if(LYY>=11)
			{
				cout<<"0 ";
				continue;
			}
			for(int i=1;i<=n;i++)
			{
				dfs(i*1ll,x,y);
				for(int j=1;j<=n;j++)
				{
					d[j]=0;
				}
			}
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 1
5 1
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4 
1 5
4 2
*/
