#include<bits/stdc++.h>
using namespace std;
const int mod=1000000007;
int c,T,n,rem[109],A[10],p;
bool bz[1000009];
vector<int> jl;
void dg(int a[])
{
	int S=0,sum=0;
	for(int i=1;i<=n;i++)
		S=S*(n+1)+a[i],sum+=a[i];
	if(bz[S]) return ;
	jl.push_back(S);
	bz[S]=1; rem[sum]++;
	int b[7]={0,0,0,0,0,0,0};
	for(int x=1;x<=n;x++)
	{
		for(int l=1;l<=x;l++)
		{
			for(int i=1;i<=n;i++) b[i]=a[i];
			for(int r=l;r<x;r++) b[r]=x;
			for(int r=x;r<=n;r++) b[r]=x,dg(b);
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--)
	{
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++)
			scanf("%d",&A[i]);
		jl.clear(); dg(A);
		long long ans=0,power=1;
		for(int i=0;i<=n*n;i++)
		{
			ans=(ans+rem[i]*power%mod)%mod;
			power=power*p%mod; rem[i]=0;
		}
		printf("%lld\n",ans);
		for(int S:jl) bz[S]=0;
//			cout<<"-----------------"<<endl;
	}
	return 0;
}
//			for(int i=0;i<=pow(n+1,n+1);i++)
//				if(bz[i])
//				{
//					int u=i,top=0;
//					int o[7]={0,0,0,0,0,0,0};
//					while(u!=0)
//					{
//						o[++top]=u%(n+1);
//						u=u/(n+1);
//					}
//					for(int j=top;j>=1;j--)
//						cout<<o[j]<<" ";
//					for(int j=n-top;j>=1;j--)
//						cout<<0<<" "; 
//					cout<<endl;
//				}
