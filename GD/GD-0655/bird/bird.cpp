#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
const int c=17;
map<int,int> mp;
int a[15];
int num[1005];
int n,p;
void dfs()
{
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=i;j++)
		{
			for(int k=i;k<=n;k++)
			{
				int b[5];
				for(int l=j;l<=k;l++) b[l]=a[l],a[l]=i;
				int sum=0,csum=0;
				for(int l=1;l<=n;l++) sum+=a[l],csum=csum*c+a[l];
				if(mp.find(csum)==mp.end())
				{
					mp[csum]=1;
					num[sum]++;
					dfs();
				}
				for(int l=j;l<=k;l++) a[l]=b[l];
			}
		}
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c0,t;
	cin>>c0>>t;
	while(t--)
	{
		int ans=0;
		for(int i=0;i<=100;i++) num[i]=0;
		mp.clear();
		cin>>n>>p;
		int sum=0,csum=0;
		for(int i=1;i<=n;i++)
			cin>>a[i],sum+=a[i],csum=csum*c+a[i];
		num[sum]++;
		mp[csum]=1;
		dfs();
		for(int i=0;i<=100;i++)
		{
			int summ=1;
			for(int j=1;j<=i;j++) (summ*=p)%=mod;
			(summ*=num[i])%=mod;
			(ans+=summ)%=mod;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
