#include<bits/stdc++.h>
using namespace std;

int read()
{
	int x=0;
	char c=getchar();
	while(!isdigit(c)) c=getchar();
	while(isdigit(c))
	{
		x=x*10+(c-'0');
		c=getchar();
	}
	return x;
}
const int N=5010,M=120000,Mod=1000000007;
int n,p;
int pw[N];
bool ans[M];
int cng(int x,int l,int r,int num)
{
	for(int i=l;i<=r;i++)
	{
		int tmp=x/pw[i];
		tmp=tmp%(n+1);
		tmp*=pw[i];
		x-=tmp;
		x+=num*pw[i]; 
	}
	return x;
}
void dfs(int cur)
{
	if(ans[cur]) return;
	ans[cur]=1;
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<=i;j++)
		{
			for(int k=i;k<n;k++)
			{
				dfs(cng(cur,j,k,i+1));
			}
		}
	}
}
long long pww(int x)
{
	long long ret=1;
	long long tmp=p;
	while(x)
	{
		if(x%2==1) ret=ret*tmp%Mod;
		tmp=tmp*tmp%Mod;
		x=x>>1;
	}
	return ret;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		n=read();
		p=read();
		pw[0]=1;
		for(int i=1;i<=n;i++) pw[i]=pw[i-1]*(n+1);
		int inn=0;
		for(int i=0;i<n;i++)
		{
			int a=read();
			inn+=a*pw[i];
		}
		memset(ans,0,sizeof(ans));
		dfs(inn);
		long long ret=0;
		for(int i=0;i<pw[n];i++)
		{
			if(ans[i])
			{
				if(p==1)
				{
					ret++;
					continue;
				}
				int s=0;
				int t=i;
				for(int j=n-1;j>=0;j--)
				{
					s+=t/pw[j];
					t=t%pw[j];
				}
				ret=(ret+pww(s))%Mod;
			}
		}
		printf("%lld",ret);
		if(t) printf("\n");
	}
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
//big#Surprise@26
