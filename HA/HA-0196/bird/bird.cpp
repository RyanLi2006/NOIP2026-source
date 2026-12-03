#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5000+10;
const ll MOD=1000000000+7;
int c,t;
int a[N],b[N];

ll kuaisumi(ll a ,ll b)
{
	int sum=1;
	while(b>0)
	{
		if(b&1)sum=sum*a%MOD;
		a=a*a%MOD;
		b>>=1;
	}
	return sum;
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--)
	{
		int n,p,sum=0,flag=1,ok=1;
		cin>>n>>p;
		memset(a,0,sizeof(a));
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			if(a[i]!=0)
			flag=0;
			if(a[i]!=i)ok=0;
		}
		if(flag==1)
		{
			for(int i=1;i<=n;i++)
			{
				for(int j=1;j<=n;j++)
				{
					sum+=i*j;
				}
			}
			cout<<kuaisumi(p,sum)%MOD<<'\n';
		}
//		else if(ok==1)
//		{
//			for(int i=1;i<=n;i++)
//			{
//				for(int j=1;j<=i;j++)sum+=i;
//			    for(int k=i+1;k<=n;k++)sum+=k;
//			}
//			cout<<kuaisumi(p,sum)%MOD<<'\n';
//		}
//		for(int x=1;x<=n;x++)
//		{
//			for(int l=1;l<=x;l++)
//			{	
//			    for(int i=1;i<=n;i++)b[i]=a[i];
//				int ans=0;
//				for(int r=x;r<=n;r++)
//				{
//					for(int m=l;m<=r;m++)b[m]=x;
//				}
//				for(int k=1;k<=n;k++)
//				{
//					ans+=b[k];
//				}
//				sum+=kuaisumi(p,ans);
//			}
//		}
	}
} 
