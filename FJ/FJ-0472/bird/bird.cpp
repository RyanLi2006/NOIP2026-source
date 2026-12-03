#include <iostream>
#include <cstdio>
using namespace std;
const int N=1e6+10;
const int P=1e9+7;
bool flag[N];
int a[N],n,p;
int ans=0;
int ksm(int a,int b)
{
	int ans=1;
	while(b>0)
	{
		if(b%2==1)
		{
			ans=(1ll*ans*a)%P;
		}
		a=(1ll*a*a)%P;
		b/=2;
	}
	return ans;
 } 
void dfs()
{
	int s[10];
	int sum=0;
	for(int i=1;i<=n;i++)
	{
		s[i]=a[i];
		sum=sum*(n+1)+a[i];
	}
	if(flag[sum])
	{
		return;
	}
	flag[sum]=1;
	sum=0;
	for(int i=1;i<=n;i++)
	{
		sum+=a[i];cerr<<a[i]<<" ";
	}cout<<endl;
	ans=(ans+ksm(p,sum))%P;
	for(int i=1;i<=n;i++)
	{
		for(int l=i;l>=1;l--)
		{
			for(int r=i;r<=n;r++)
			{
				for(int k=l;k<=r;k++)
				{
					a[k]=i;
				}
				dfs();
				for(int k=l;k<=r;k++)
				{
					a[k]=s[k];
				}
			}
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
		}
		ans=0;
		for(int i=0;i<=1000000;i++)
		{
			flag[i]=0;
		}
		dfs();
		printf("%d\n",ans);
	}
	return 0;
} 
