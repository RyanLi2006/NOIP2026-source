#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,p;
int mod=1e9+7;
int a[5555];
long long ans;
bool judge1[2];
bool judge2[3][3];
bool judge3[4][4][4];
long long t1=1;
long long power(int p1,int n1)
{
	if(n1==0)return 1;
	if(n1==1)return p1;
	long long p2=power(p1,n1/2);
	if(n1%2==0)return (t1*p2*p2)%mod;
	return ((t1*p2*p2)%mod*p1)%mod;
}
void work()
{
	ans=0;
	scanf("%d%d",&n,&p);
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
	}
	if(n==3)
	{
		for(int i1=0;i1<=3;i1++)
		for(int i2=0;i2<=3;i2++)
		for(int i3=0;i3<=3;i3++)
		judge3[i1][i2][i3]=0;
		
		judge3[1][1][1]=1;
		judge3[1][1][2]=1;
		judge3[1][1][3]=1;
		judge3[1][2][1]=1;
		judge3[1][2][2]=1;
		judge3[1][2][3]=1;
		judge3[1][3][3]=1;
	
		judge3[2][2][1]=1;
		judge3[2][2][2]=1;
		judge3[2][2][3]=1;
		judge3[2][3][3]=1;
	
		judge3[3][2][2]=1;
		judge3[3][2][3]=1;
		judge3[3][3][3]=1;
	
	
		judge3[a[1]][a[2]][a[3]]=1;
		judge3[a[1]][a[2]][3]=1;
		judge3[a[1]][2][a[3]]=1;
		judge3[1][a[2]][a[3]]=1;
	
	
		judge3[1][a[2]][3]=1;
		judge3[1][2][a[3]]=1;
		judge3[1][1][a[3]]=1;
		judge3[2][2][a[3]]=1;
		judge3[a[1]][2][3]=1;
		judge3[a[1]][2][2]=1;
		judge3[a[1]][3][3]=1;
		
		for(int i1=0;i1<=3;i1++)
		for(int i2=0;i2<=3;i2++)
		for(int i3=0;i3<=3;i3++)
		if(judge3[i1][i2][i3]==1)
		{
			ans+=power(p,i1+i2+i3);
			ans%=mod;
		}
	}
	else if(n==2)
	{
		for(int i=0;i<=2;i++)
		for(int j=0;j<=2;j++)
		judge2[i][j]=0;
		
		judge2[1][2]=1;
		judge2[2][2]=1;
		judge2[1][1]=1;
		
		judge2[a[1]][a[2]]=1;
		judge2[1][a[2]]=1;
		judge2[a[1]][2]=1;
		
		for(int i=0;i<=2;i++)
		for(int j=0;j<=2;j++)
		if(judge2[i][j])
		{
			ans+=power(p,i+j);
			ans=ans%mod;
		}
	}
	else if(n==1)
	{
		judge1[0]=0;
		judge1[1]=1;
		judge1[a[1]]=1;
		for(int i=0;i<=1;i++)
		{
			if(judge1[i])
			ans+=power(p,i);
			ans=ans%mod;
		}
	}
	cout<<ans<<endl;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++)work();
	return 0;
}
