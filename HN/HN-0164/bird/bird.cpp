#include<bits/stdc++.h>
#define lint long 
using namespace std;
inline int Read(){int x=0,f=1;char ch=getchar();while(ch<48||ch>57){if(ch==45)f=-1;ch=getchar();}while(48<=ch&&ch<=57)x=(x<<3)+(x<<1)+(ch^48),ch=getchar();return x*f;}
const int kN=5000+10,kM=1e5+10,kInf=1e9,kMod=1e9+7;

void Work();
void Dfs(int dep,int mx);

int n,p,b[kN],a[kN],ans;

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c=Read(),T=Read();
	while(T--)Work();
}

void Work()
{
	n=Read(),p=Read();ans=0;
	for(int i=1;i<=n;i++)a[i]=b[i]=Read();
	Dfs(1,0);cout<<(ans)<<endl;
}

void Dfs(int dep,int mx)
{
	if(dep==n+1)
	{
		int sum=1;
		for(int i=1;i<=n;i++)(sum*=pow(p,a[i]))%=kMod;
		(ans+=sum)%=kMod;
		return;
	}
	for(int i=dep;i>mx;i--)
	{
		int lst=a[i];a[i]=dep;
		for(int j=dep;j<=n;j++)
		{
			int lst=a[i];a[i]=dep;
			Dfs(dep,max(mx,j));
			a[i]=lst;
		}
		a[i]=lst;
	}
}