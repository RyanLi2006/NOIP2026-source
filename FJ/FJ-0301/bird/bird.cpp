#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,t;
bool isu[4][4][4];
int a[10005];
int cha[10005];
int l1[3][2]={{1,2},{1,1},{2,2}};
int l2[7][2]={{1,3},{1,2},{2,3},{1,2},{2,2},{3,3},{1,1}};
int n,p;
int f1(int k)
{
	if(k>=3)
	{
		//cout<<'q';
		if(!isu[cha[1]][cha[2]][0])
		{
			isu[cha[1]][cha[2]][0]=true;
			int ans=1;
			for(int i=1;i<=cha[1]+cha[2];i++)
				ans=ans*p%mod;
			return ans;
		}
		return 0;
	}
	int ans=0;
	ans=f1(k+1);
	for(int i=1;i<=2;i++)
	{
		if(i<l1[k][0]||i>l1[k][1]) continue;
		for(int j=l1[k][0];j<=l1[k][1];j++)
		{
			cha[j]=i;
		}
		ans=(ans+f1(k+1))%mod;
	}
	return ans;
}
int f2(int k)
{
	if(k>=7)
	{
		//cout<<'q';
		//cout<<cha[1]<<' '<<cha[2]<<' '<<cha[3]<<endl;
		if(!isu[cha[1]][cha[2]][cha[3]])
		{
			isu[cha[1]][cha[2]][cha[3]]=true;
			int ans=1;
			for(int i=1;i<=cha[1]+cha[2]+cha[3];i++)
				ans=ans*p%mod;
			//cout<<cha[1]<<' '<<cha[2]<<' '<<cha[3]<<endl;
			return ans;
		}
		return 0;
	}
	//cout<<l2[k][0]<<' '<<l2[k][1]<<endl;
	int ans=0,cha0[5];
	for(int i=1;i<=n;i++)
		cha0[i]=cha[i];
	ans=f2(k+1);
	for(int i=1;i<=3;i++)
	{
		if(i<l2[k][0]||i>l2[k][1]) continue;
		for(int j=l2[k][0];j<=l2[k][1];j++)
		{
			cha[j]=i;
		}
		//for(int j=1;j<=n;j++)
			//cout<<cha[j];
		//cout<<endl;
		ans=(ans+f2(k+1))%mod;
	}
	for(int i=1;i<=n;i++)
		cha[i]=cha0[i];
	return ans;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		for(int i=0;i<=3;i++)
			for(int j=0;j<=3;j++)
				for(int k=0;k<=3;k++)
					isu[i][j][k]=false;
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)
			cha[i]=a[i];
		if(n==1)
		{
			if(a[1]==0) printf("%lld\n",(p+1)%mod);
			else printf("%lld\n",p);
		}
		if(n==2)
		{
			cout<<f1(0)<<endl;
		}
		if(n==3)
		{
			cout<<f2(0)<<endl;
		}
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
