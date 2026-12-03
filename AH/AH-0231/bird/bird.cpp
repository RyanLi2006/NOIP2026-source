#include<bits/stdc++.h>
using namespace std;
long long s;
int c,t,n,q,a[5001],f[5001][5001];
void dfs(int cur)
{
	if(cur==n){s++;return ;}
	for(int i=0;i<=n;i++)
		if(f[cur][i]==0)
		{
			if(i>cur)
			{
				for(int j=cur+1;j<=n;j++)for(int k=0;k<=cur;k++)if(j!=k)f[j][k]++;
				dfs(cur+1);
				for(int j=cur+1;j<=n;j++)for(int k=0;k<=cur;k++)f[j][k]--;
			}
			else if(i<cur)
			{
				for(int j=1;j<cur;j++)for(int k=cur;k<=n;k++)f[j][k]++;
				dfs(cur+1);
				for(int j=1;j<cur;j++)for(int k=cur;k<=n;k++)f[j][k]--;
			}
		}
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		long long sum=q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			f[i][0]=min(1,a[i]);
			for(int i=1;i<s;i++)sum=sum*q%1000000007;
		}
		cout<<sum<<"\n";
	}
/*	
 * freoepn
 * froepen
 * in t
 * itn
 * mian
 * 快使用O2优化夺走别人的氧气！
 * ……
 * ……
 * ……
 * 这边也是成功写了一个错误代码……
 * 为什么这次考试不在匡八……
 * ……
 * ……
 * 去看看我的bomb.cpp
}
