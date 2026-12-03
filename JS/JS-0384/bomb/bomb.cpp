#include<bits/stdc++.h>
using namespace std;
int c,t;
int a[222222],b[222222];
int w1[222222];
int w2[222222];
long long sum1[222222];
long long sum2[222222];
int n,q,u,v;
long long ans;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int iii=1;iii<=t;iii++)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
		{
			scanf("%d%d",&a[i],&b[i]);
		}
		for(int  i=1;i<=n-1;i++)scanf("%d%d",&u,&v);
		w1[1]=0;
		sum1[1]=0;
		for(int i=2;i<=n;i++)
		{
			w1[i]=min(b[i],a[i]+w1[i-1]);
			sum1[i]=w1[i]+sum1[i-1];
		}
		w2[n]=0;
		sum2[n]=0;
		sum2[n+1]=0;
		for(int i=n-1;i>=1;i--)
		{
			w2[i]=min(b[i],a[i]+w2[i+1]);
			sum2[i]=w2[i]+sum2[i+1];
		}
		for(int i=1;i<=q;i++)
		{
			scanf("%d%d",&u,&v);
			ans=sum2[u+1];
			for(int j=0;j+u+1<=n+1;j++)
			if(ans<sum1[j]+sum2[j+u+1])ans=sum1[j]+sum2[j+u+1];
			if(i!=q)cout<<ans<<' ';
			else cout<<ans<<endl;
		}
		
		
		
		
		
		
	}
	return 0;
}
