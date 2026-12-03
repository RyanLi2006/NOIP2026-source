#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int rd()
{
	int x=0;char c=getchar();
	for(;!isdigit(c);c=getchar());
	for(;isdigit(c);x=(x<<3)+(x<<1)+(c^48),c=getchar());
	return x;
}
const int m=1e9+7;
inline int fp(int x,int y)
{
	int z=1;
	for(;y;(x*=x)%=m,y>>=1)
		if(y&1)(z*=x)%=m;
	return z;
}
int n,p,a[5005],b[5005],ans;
void dfs(int x)
{
	if(x>n)
	{
		bool f=1;
		for(int i=1;i<n;i++)
			if((a[i]==i||a[i]!=b[i])&&(a[i+1]==i+1||a[i+1]!=b[i+1]))
			{
				if(b[i]>=i+1&&b[i+1]<=i)
				{f=0;break;}
			}
			else if(a[i]==i||a[i]!=b[i])
			{
				if(b[i]>=i+1)
				{f=0;break;}
			}
			else if(a[i+1]==i+1||a[i+1]!=b[i+1])
			{
				if(b[i+1]<=i)
				{f=0;break;}
			}
		if(f)
		{
			int s=0;
			for(int i=1;i<=n;i++)
				s+=b[i];
			(ans+=fp(p,s))%=m;
		}
		return;
	}
	if(a[x]==0)b[x]=0,dfs(x+1);
	for(int i=1;i<=n;i++)
		b[x]=i,dfs(x+1);
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c=rd(),t=rd();
	while(t--)
	{
		n=rd(),p=rd();
		for(int i=1;i<=n;i++)
			a[i]=rd();
		ans=0;dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
