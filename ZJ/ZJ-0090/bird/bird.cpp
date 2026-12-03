#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,p,mod=1e9+7;
int ft(int b,int a)//a^b%mod
{
	int ans=1;
	while(a!=0)
	{
		if(a%2!=0)ans=ans*b%mod;
		b=b*b%mod;
		a/=2;
	}
	return ans;
}
int cnt=0,maxx=0;
int a[5501];
int kkk[5501];
int kkk2[5501];
unsigned long long p1=1331,p2=13331;
map<pair<unsigned long long,unsigned long long>,bool> mp;
bool ck()
{
	int i,j;
	unsigned long long a1=0,a2=0;
	for(i=1;i<=n;i++)
	{
		if(kkk[i]==0)kkk2[i]=a[i];
		else kkk2[i]=kkk[i];
		a1=a1*p1+kkk2[i]+1;
		a2=a2*p2+kkk2[i]+1;
	}
	for(i=1;i<=n;i++)
	{
		j=kkk[i];
		if(j==0)
		{
			for(j=1;j<=n;j++)
			{
				if(kkk[j]==i) return false;
			}
		}
		else if(j>i)
		{
			for(;j>i;j--)
			{
				if(kkk[j]==i||kkk[j]<i||kkk[j]==0) return false;
			}
		}
		else if(j<i)
		{
			for(;j<i;j++)
			{
				if(kkk[j]==i||kkk[j]>i||kkk[j]==0) return false;
			}
		}
	}
	if(mp[make_pair(a1,a2)]==1)return false;
	mp[make_pair(a1,a2)]=1;
	return true;
}
void solve1()
{
	mp.clear();
	memset(kkk,0,sizeof kkk);
	while(kkk[n+1]==0)
	{
		int i;
		if(ck())
		{
			int sum=0;
			for(i=1;i<=n;i++)
			{
				sum+=kkk2[i];
			}
			cnt=(cnt+ft(p,sum))%mod;
		}
		i=1;
		kkk[i]++;
		while(kkk[i]==n+1)
		{
			kkk[i+1]++;
			kkk[i]=0;
			i++;
		}
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int i;
		cnt=0;
		cin>>n>>p;
		for(i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		solve1();
		cout<<cnt<<endl;
	}
	return 0;
}
/*
freopen("bird.in","w",stdin);
freopen("bird.out","r",stdout);
freopen("bird.in","r",stdout);
freopen("bird.out","w",stdin);
feropen("bird.in","r",stdout);
feropen("bird.out","w",stdin);
Please use UTF-8 to read it.
高三了，这是最后一次NOIP了
还行吧，打了100+60+8+？=168分
毕竟退役了，回来体验体验生活的
状态最好的一年都没拿下一等，今年怎么可能呢，有个二等不错了
AFK宣言：我立志通过高考前往理想的院校，将竞赛看作学习生活的调剂，不以此喜，不以此悲
还有39天首考，其实我不应该这么悠闲，不过模考考了班4，奖励自己放松一天
不讲这些丧气话了，开心一点，哈哈哈。
祝机房的学弟学妹拿下自己心仪的奖项，祝CHZX竞赛蒸蒸日上
祝我自己：万事顺利，首考大吉
也祝看到这篇短文的你开开心心，成为犇犇
加油！
（另外问一句，奶茶只喝全糖是很小众的爱好嘛？）
write by chzxrzc
2026 11 28
*/
