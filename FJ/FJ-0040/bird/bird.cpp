#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=pow(10,9)+7;
int a[5010],d[5010],d1[5010];
int ksm(int a,int b)
{
	int ans=1,d=a;
	while(b)
	{
		if(b&1)ans*=d,ans%=mod;
		d*=d,d%=mod;b>>=1;
	}
	return ans;
}
bool pd(int n)
{
	if(n==0)return 1;
	for(int i=1;i<=n;i++)
		if(d[i]==n&&d1[i]!=n)
		{
			for(int j=i;j<=n;j++)d1[j]=n;
			break;
		}
	if(d[n]!=d1[n]&&d[n]<=n&&d[n]!=0)
		for(int i=d[n];i<=n;i++)
			d1[i]=d[n];
	bool z=pd(n-1);
	if(d[n]!=d1[n])return 0;
	else return z;
}
signed main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--)
	{
		d[0]=0;
		int n,p,ans=0,sum=0;cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		while(d[0]==0)
		{
			for(int i=1;i<=n;i++)d1[i]=a[i];
			if(pd(n))ans+=ksm(p,sum),ans%=mod;
//			else
//			{
//				cout<<'*';
//				for(int i=1;i<=n;i++)cout<<d[i]<<' ';cout<<endl;
//				for(int i=1;i<=n;i++)cout<<d1[i]<<' ';cout<<endl;
//			}
			d[n]++;sum++;
			for(int i=n;i>=1;i--)
				if(d[i]>n)sum-=d[i],d[i]=0,sum++,d[i-1]++;
				else break;
		}
		cout<<ans<<endl;
	}
	return 0;
}
