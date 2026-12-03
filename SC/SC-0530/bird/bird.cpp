/*
算了，不要 T2 了，那坨屎山也不可能写对，12:00再回去吧
枚举所有方案
那么我们题目说的是每次可以任意唱歌呗
唱了之后左侧的一段+它自己+右侧的一段都可以修改的
到现在还没有思路怎么办？？？
那么这就是一个区间染色问题，已知一个序列，你每次可以区间染色，求方案的权值和
显然的，这是一个板子，但是我不会
得了，对于3枚举，有分就行了 
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,n,p,a[1008617];
int xl[1008617];
int xll[1008617];
map<vector<int>,int> mp;
int check()
{
	/*
	枚举全部覆盖情况 
	*/
	for(int i=1;i<=n;i++)xll[i]=a[i];
	for(int i=1;i<=n;i++)
	{
		for(int il=1;il<=i;il++)
		{
			for(int ir=i;ir<=n;ir++)
			{
				for(int k=il;k<=ir;k++)xll[k]=i;
				for(int j=1;j<=n;j++)
	{
		for(int jl=1;jl<=j;jl++)
		{
			for(int jr=j;jr<=n;jr++)
			{
				for(int jk=jl;jk<=jr;jk++)xll[jk]=j;
				for(int x=1;x<=n;x++)
	{
		for(int xlll=1;xlll<=i;xlll++)
		{
			for(int xr=i;xr<=n;xr++)
			{
				for(int kx=xlll;kx<=xr;kx++)xll[kx]=i;
				for(int aa=1;aa<=n;aa++)
				{
					if(xl[aa]!=xll[aa])goto a1;
				}
				return 1;
				a1:
				for(int kx=xlll;kx<=xr;kx++)xll[kx]=a[kx];
			}
		}
	}
	for(int kj=jl;kj<=jr;kj++)xll[kj]=a[kj];
			}
		}
	}
	for(int k=il;k<=ir;k++)xll[k]=a[k];
			}
		}
	} 
	return 0;
}
int ans=0;
const int mod=1e9+7;
void dfs(int x)
{
	if(x>n)
	{
		int sum=0;
		for(int i=1;i<=n;i++)sum+=xl[i];
		int pp=1;
		for(int i=1;i<=p;i++)pp=pp*sum%mod;
		ans+=check()*pp;
//		if(check()==1)for(int i=1;i<=n;i++)cout<<xl[i]<<' ';
//		cout<<'\n';
		return;
	}
	for(int i=1;i<=n;i++)
	{
		xl[x]=i;
		dfs(x+1);
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	cin>>T>>T;
	while(T--)
	{
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		dfs(1);
		cout<<ans<<'\n';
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