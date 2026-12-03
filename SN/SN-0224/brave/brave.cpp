//SN-0224 徐语瞳 西安翱翔中学 
#include<bits/stdc++.h>
using namespace std;
int C,T;
int n,q,a[500005],x[500005];
long long sum1[500005],sum2[500005];//sum1:从前往后前缀和，sum2:从后往前前缀和
int sum[500005],sums[500005];//sum:从1点走到i点的距离,sums[i]:从n点走到i点的距离 
long long cc[500005],ccc[2005][2005],ccs[2005][2005];//cc[i]:从第一个位置开始走到第i个位置最少需要多少初始力量 ,ccc[i][j]:从第i个位置开始走到第j个位置最少需要多少初始力量,ccs[i][j]:从第j个位置开始走到第i个位置最少需要多少初始力量(j>=i)
//map<long long,int> s1,s2;
int read()
{
	int f=1,res=0;
	char ch=getchar();
	while(!isdigit(ch))
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch))
	{
		res=(res<<3)+(res<<1)+(ch-'0');
		ch=getchar();
	}
	return res*f;
}
long long read2()
{
	int f=1;
	long long res=0;
	char ch=getchar();
	while(!isdigit(ch))
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch))
	{
		res=(res<<3)+(res<<1)+(ch-'0');
		ch=getchar();
	}
	return res*f;
}
void solveC()
{
	for(int i=1;i<=n;i++)
	{
		cc[i]=max(cc[i-1],a[i]-sum1[i-1]);
	}
	while(q--)
	{
		int b,y;long long r;
		b=read(),y=read(),r=read2();
		int pos=upper_bound(cc+1,cc+1+n,b)-cc-1;
		if(pos==0)
		{
			cout<<b<<" ";
			continue;
		}
		if(x[pos]-y<=r) cout<<sum1[pos]+b<<" ";
		else if(r<x[1]-y) cout<<b<<" ";
		else
		{
			int pos2=upper_bound(sum+1,sum+1+n,r-(x[1]-y))-sum-1;
			cout<<sum1[pos2]+b<<" ";
		}
	}
	cout<<"\n";
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	C=read(),T=read();
	while(T--)
	{
		n=read(),q=read();
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
			sum1[i]=sum1[i-1]+a[i];
		}
		sum2[n+1]=0;
		for(int i=n;i>=1;i--) sum2[i]=sum2[i+1]+a[i];
		for(int i=1;i<=n;i++)
		{
			x[i]=read();
			sum[i]=x[i]-x[1];
		}
		for(int i=1;i<=n;i++) sums[i]=x[n]-x[i];
		for(int i=1;i<=n/2;i++) swap(sums[i],sums[n-i+1]);
		if(15<=C&&C<=17)
		{
			solveC();
			continue;
		}
	}
	return 0;
}
