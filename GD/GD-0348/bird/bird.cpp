//code by ElderFour
//problem:
#include<bits/stdc++.h>
using namespace std;
const long long INF=1e18,N=5010,MOD=1e9+7;
long long c,T,n,p,a[N],m;
long long b[N];
struct opt
{
	long long l,r,x;
}o[N];
long long fast_pow(long long x,long long k)
{
	long long answer=1;
	while(k)
	{
		if(k&1)(answer*=x)%=MOD;
		(x*=x)%=MOD;
		k>>=1;
	}
	return answer;
}
long long answer,q[N];
map<string,bool>mp;
void DFS(long long step)
{
	if(step==n+1)
	{
		for(int i=1;i<=n;i++)b[i]=a[i];
		for(int i=1;i<=n;i++)
		{
			for(int j=o[q[i]].l;j<=o[q[i]].r;j++)
			{
				b[j]=o[q[i]].x;
			}
		}
		string st="";
		for(int i=1;i<=n;i++)st+=char(b[i]+48);
		if(mp[st]==0)
		{
			mp[st]=1;
			long long sum=0;
			for(int i=1;i<=n;i++)sum+=b[i];//,cout<<b[i]<<' ';
//			cout<<'\n';
			(answer+=fast_pow(p,sum))%=MOD;
		}
		return;
	}
	for(int i=0;i<=m;i++)
	{
		q[step]=i;
		DFS(step+1);
	}
	return;
}
long long DP[N][N];
bool check()
{
	for(int i=2;i<=n;i++)
	{
		if(b[i]<b[i-1])
		{
			return false;
		}
	}
	return true;
}
void dfs(long long step)
{
	if(step==n+1)
	{
			long long sum=0;
			for(int i=1;i<=n;i++)sum+=b[i];//,cout<<b[i]<<' ';
//			cout<<'\n';
			(answer+=fast_pow(p,sum))%=MOD;
		return;
	}
	for(int i=b[step-1];i<=n;i++)
	{
		b[step]=i;
		dfs(step+1);
	}
	return;
}
bool chk()
{
	long long lst=1;
	for(int i=1;i<=n;i++)
	{
		if(!b[i])continue;
		if(b[i]<lst)return false;
		lst=max(lst,b[i]);
	}
	return true;
}
void Dfs(long long step)
{
	if(step==n+1)
	{
		if(chk())
		{
				long long sum=0;
				for(int i=1;i<=n;i++)sum+=b[i];//,cout<<b[i]<<' ';
	//			cout<<'\n';
				(answer+=fast_pow(p,sum))%=MOD;
		}
			
		return;
	}
	for(int i=0;i<=n;i++)
	{
		b[step]=i;
		dfs(step+1);
	}
	return; 
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(c<=2)
		{
			mp.clear();
			m=0;
			for(int i=1;i<=n;i++)
			{
				for(int j=i;j<=n;j++)
				{
					for(int k=i;k<=j;k++)
					{
						m++;
						o[m].l=i,o[m].r=j;
						o[m].x=k;
					}
				}
			}
			DFS(1);
			cout<<answer<<'\n';
			answer=0;
			continue;
		}
		b[0]=1;
		answer=0;
		if(4<=c&&c<=5)
		{
			Dfs(1);
			cout<<answer<<'\n';
			continue;
		}
		if(n<=16)
		{
			dfs(1);
			cout<<answer<<'\n';
			continue;
		}
		for(int i=1;i<=n;i++)
		{
			long long sum=0;
			for(int j=1;j<=n;j++)
			{
				sum+=DP[i-1][j];
				sum%=MOD;
				DP[i][j]=sum;
			}
		}
	}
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
/*
0 1
3 1
2 1 0
*/
