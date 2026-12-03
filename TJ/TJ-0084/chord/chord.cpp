#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,k,kk,tmpp,ans;
long long zs[55000][5],mo[55000];
long long gcd(long long aa,long long bb)
{
	if(bb==0) return aa;
	return gcd(bb,aa%bb);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		memset(zs,0,sizeof(zs));
		ans=2325623257383941114;
		scanf("%lld%lld",&a,&b);
		kk=abs(a-b);
		k=abs(a-b);
		tmpp=0;
		if(k==0)
		{
			cout<<a<<endl;
			continue; 
		}
		if(k==1)
		{
			cout<<a*b<<endl;
			continue;
		}
		int j=2;
		zs[0][0]=1;
		while(k>1&&j*j<=kk)
		{
			if(k%j==0) 
			{
				tmpp++;
				zs[tmpp][0]=j;
				//cout<<zs[tmpp][0]<<'*'<<endl;
				while(k%j==0)
				{
					k/=j;zs[tmpp][1]++;
				}
			}
			j++;
		}
		if(k>1)
		{
			tmpp++;
			zs[tmpp][0]=k;
			zs[tmpp][1]=1;
		}
		k=min(a,b);
		for(int i=1;i<=tmpp;i++)
		{
			mo[i]=zs[i][0]-k%zs[i][0];
		}
		for(int i=0;i<=tmpp;i++)
		{
			ans=min(ans,(a+mo[i])/(gcd(kk,k+mo[i]))*(b+mo[i]));
			if(zs[i][0]>1)
			{
				for(int m=0;m*zs[i][0]<=k;m++)
				{
					ans=min(ans,(a+mo[i]+zs[i][0]*m)/(gcd(kk,k+mo[i]+zs[i][0]*m))*(b+mo[i]+zs[i][0]*m));
				}
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
