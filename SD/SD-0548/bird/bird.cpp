#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N=5e3+9,mod=1e9+7;
int A[N],B[N],vis[N],use[N];
int C,T,n,p,ans;

/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

3
28
19
*/

inline int  read();

inline void dfs(int w);
inline int  power(int x);

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	scanf ("%d %d",&C,&T);
	
//	if (C<=2)
	{
		while (T-->0)
		{
			n=read(),p=read(),ans=0;
			for (int i=1;i<=n;i++)
				A[i]=read();
			
			dfs(1);
			
			printf ("%d\n",ans);
		}
	}
	
	return 0;
}

inline int  read()
{
	int o=0,c=0,g=0;
	while (c<'0' or c>'9')
		g=(c=='-'),c=getchar();
	while (c>='0' and c<='9')
		o=(o<<1)+(o<<3)+(c^48),c=getchar();
	return (!g)?o:-o;
}

inline void dfs(int w)
{
	if (w==n+1)
	{
		for (int i=1;i<=n;i++)
			vis[i]=use[i]=0;
		bool g=true;
		while (g)
		{
			g=false;
			for (int i=1;i<=n;i++)
			{
				if (!use[i] and (vis[i] or B[i]!=A[i]))
				{
					for (int j=min(i,B[i]);j<=max(i,B[i]);j++)
						if (!(A[j]==B[j] and B[j]==B[i]))
							vis[j]=1;
					use[i]=1,g=true;
				}
			}
		}
		g=true;
		for (int i=1;i<=n;i++) if (vis[i])
			for (int j=i+1;j<=n;j++) if (vis[j])
			{
				if (B[j]<=i and j<=B[i])
				{
					g=false;
					break;
				}
			}
		
		if (g)
		{
			int sum=0;
			for (int i=1;i<=n;i++)
				sum+=B[i];
			ans=(ans+power(sum))%mod;
		}
		return ;
	}
	
	if (!A[w])
	{
		B[w]=0;
		dfs(w+1);
	}
	for (int i=1;i<=n;i++)
	{
		B[w]=i;
		dfs(w+1);
	}
}

inline int  power(int x)
{
	int res=1,t=p;
	while (x)
	{
		if (x&1)
			res=(1ll*res*t)%mod;
		t=1ll*t*t%mod,x>>=1;
	}
	return res;
}

