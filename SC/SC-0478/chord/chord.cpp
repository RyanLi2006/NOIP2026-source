/*
这里的话我先想一想
这题就是：差距x的两个数，最小一个不小于y，请问最小公倍数最小能是多少。
那么，就是ab/最大公因数
公因数显然只能是x的因数。
那么使用枚举分解质因数，然后枚举每个因数即可。
质因数个数差得远！不可能T
实在不行我来个程序算一下正确性吧
不管了，先写个
*/
#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int gs[N];
struct node
{
	int s,gs;
};
vector<node> xz;
int c;
int a,b;
long long ans=1e18;
void dfs(int step,int s)
{
	//printf("step%d,s%d\n",step,s);
	if(step==xz.size())
	{
		int x=a+(a%s?s-a%s:0),y=b+(b%s?s-b%s:0);
		ans=min(ans,1ll*x*y/s);
		return;
	}
	dfs(step+1,s);
	for(int i=1;i<=xz[step].gs;i++)
	{
		s*=xz[step].s;
		dfs(step+1,s);
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		xz.resize(0);
		memset(gs,0,sizeof(gs));
		scanf("%d%d",&a,&b);
		if(a==b)
		{
			printf("%d\n",a);
			continue;
		}
		c=abs(a-b);
		for(int i=2;i<=1e5;i++)
		{
			//printf("i%d,c=%d\n",i,c);
			while(c%i==0)
			{
				c/=i;
				gs[i]++;
			}
		}
		if(c!=1)xz.push_back({c,1});
		for(int i=1;i<=1e5;i++)
		{
			if(gs[i])xz.push_back({i,gs[i]});
		}
		ans=1e18;
		dfs(0,1);
		printf("%lld\n",ans);
	}
	return 0;
}