#include<iostream>
#include<cstdio>
#include<cstring>
using namespace std;

const int maxn=5010;
long long q=1e9+7;
int a[maxn];
long long s[500010];
bool b[maxn];
int cnt=0;
int n;
long long p;
long long ans=0;

void dfs(int x,long long sum,int lst)
{
	if(x>n)
	{
		cnt++;
		s[cnt]=sum;
		return;
	}
	for(int i=0;i<=n;i++)
	{
		if(i==a[x]&&!b[i] || i==x || i>=lst)
		{
			b[i]=1;
			dfs(x+1,sum+i,i);
			b[i]=0;
		}
	}
}

long long ksm(long long x,long long y)
{
	long long ans=1;
	while(y)
	{
		if(y&1) ans=ans*x%q;
		x=x*x%q;
		y >>= 1;
	}
	return ans;
}

void cal()
{
	for(int i=1;i<=cnt;i++)
	{
		ans=(ans+ksm(p,s[i]))%q;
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
		memset(b,0,sizeof(b));
		cnt=0,ans=0;
		scanf("%d%lld",&n,&p);
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
		}
		dfs(1,0,1);
		cal();
		cout << ans << '\n';
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
