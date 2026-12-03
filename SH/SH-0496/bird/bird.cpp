#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
inline int read()
{
	int x=0,s=1;
	char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')s=-1;c=getchar();}
	while(c>='0'&&c<='9') x=x*10+c-'0',c=getchar();
	return x*s;
}
void print(int x){if(x>9)print(x/10);putchar(x%10+'0');}
inline int qpow(int x,int y)
{
	int res=1;
	while(y)
	{
		if(y%2) res=res*x%mod;
		x=x*x%mod,y/=2;
	}
	return res;
}
int c,T,n,p,a[5010],ans,b[5010],fl[5010];
void dfs(int idx,int sum)
{
	if(idx==n+1)
	{
		for(int i=1;i<=n;i++)
		{
			if(b[i]==a[i]) fl[i]=1;
			else if(b[i]==0) return;
			else
			{
				if(b[i]<i)
				{
					for(int j=b[i];j<=i;j++) fl[j]=2;
				}
				else
				{
					for(int j=i;j<=b[i];j++) fl[j]=2;
				}
			}
		}
		for(int i=1,s,num;i<=n;i++)
			if(fl[i]==2)
			{
				if(b[i]<i)
				{
					for(int j=b[i];j<=i;j++)
						if(b[j]>=i||b[j]==0)
							return;
					num=s=0;
					for(int j=b[i];j<=i;j++)
						if(b[j]==b[i]) num++;
						else s+=(num>0),num=0;
					if(b[b[i]]==b[i]) s--;s+=(num>0);
					for(int j=b[i];j<=i;j++)
						if(b[j]<b[i]&&s>1&&fl[j]!=1)
							return;
				}
				else if(b[i]>i)
				{
					for(int j=i;j<=b[i];j++)
						if(b[j]<=i||b[j]==0)
							return;
					num=s=0;
					for(int j=i;j<=b[i];j++)
						if(b[j]==b[i]) num++;
						else s+=(num>0),num=0;
					if(b[b[i]]==b[i]) s--;s+=(num>0);
					for(int j=i;j<=b[i];j++)
						if(b[j]>b[i]&&s>1&&fl[j]!=1)
							return;
				}
			}
		return ans=(ans+qpow(p,sum))%mod,void();
	}
	for(int i=0;i<=n;i++) b[idx]=i,dfs(idx+1,sum+i);
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),T=read();
	while(T--)
	{
		n=read(),p=read(),ans=0;
		for(int i=1;i<=n;i++)a[i]=read();
		if(c>2)
		{
			for(int i=1;i<=n;i++) ans+=a[i];
			cout<<qpow(p,ans)<<'\n';continue;
		}
		dfs(1,0),cout<<ans<<'\n';
	}
}
/*
luogu id:caiboan
我要上迷惑行为大赏 
10:07
感觉T3一点想法没有，不会是黄蓝黑黑吧。 n<=5000不会计数啊！！！！！！！！！
我可以写一个O(n^n)的暴力。 
10:15 不是这T3不是黑，我学校校长明天出门被车撞好吧。 
10:25 滚去看T4了 
10:37 回来做T3 
11:57 会了个滚木 只有4pts 

永恒的烈阳啊，
您是不灭之光，
是秩序的化身，
是契约之神，
是商业的守护者，
赞美太阳！！！ 
*/
