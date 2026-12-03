#include <bits/stdc++.h>
#define int long long
using namespace std;
vector <int> pr[2];
bool isa[100001];
int tj[100001];
int ji[100001];
int p[100001];
int cur = 0;
int ans;
int a,b;

bool cmp(int x,int y)
{
	return x > y;
}

int gcd(int x,int y)
{
	if(x < y)
	{
		swap(x,y);
	}
	int tmp = x%y;
	while(tmp)
	{
		x = y;
		y = tmp;
		tmp = x%y;
	}
	return y;
}

int lcm(int x,int y,bool op)
{
	if(op&&x/gcd(x,y) > ans/y)
	{
		return ans;
	}
	return x/gcd(x,y)*y;
}

void dfs(int t)
{
	if(t > pr[0].size())
	{
//		printf("in %lld\n",t);
//		for(int i = 1;i < t;i++)
//		{
//			printf("%lld ",ji[i]);
//		}
//		printf("\n");
		
		for(int i = 1;i < t;i++)
		{
			tj[i] = ji[i];
		}
		sort(tj+1,tj+t,cmp);
		
//		for(int i = 1;i < t;i++)
//		{
//			printf("%lld ",tj[i]);
//		}
//		printf("\n");
		
		int ad = tj[1];
		int x = (tj[1]-a%tj[1])%tj[1];
		for(int i = 2;i < t;i++)
		{
			while(x%tj[i] != (tj[i]-a%tj[i])%tj[i])
			{
				x += ad;
				if(b+x >= ans)
				{
					return;
				}
			}
			ad = lcm(ad,tj[i],true);
		}
		ans = min(ans,lcm(a+x,b+x,true));
		return;
	}
	int tmp = 1;
	for(int i = 0;i <= pr[1][t-1];i++)
	{
		ji[t] = tmp;
		tmp *= pr[0][t-1];
		dfs(t+1);
	}
}

void lll()
{
	scanf("%lld %lld",&a,&b);
	if(a > b)
	{
		swap(a,b);
	}
	pr[0].clear();
	pr[1].clear();
	int t = b-a;
	if(t == 0||t == 1)
	{
		printf("%lld\n",lcm(a,b,false));
		return;
	}
	for(int i = 1;i <= cur;i++)
	{
		if(t%p[i] == 0)
		{
			pr[0].push_back(p[i]);
			pr[1].push_back(p[0]);
			while(t%p[i] == 0)
			{
				pr[1][pr[1].size()-1]++;
				t /= p[i];
			}
			if(t == 1)
			{
				break;
			}
		}
	}
	if(t > 1)
	{
		pr[0].push_back(t);
		pr[1].push_back(1);
	}
	ans = 1e18;
	ans = lcm(a,b,true);
	
//	for(int i = 0;i < pr[0].size();i++)
//	{
//		printf("%lld:%lld\n",pr[0][i],pr[1][i]);
//	}
//	printf("dfs start\n");
	
	dfs(1);
	printf("%lld\n",ans);
}

#undef int
int main()
{
#define int long long
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	isa[1] = true;
	for(int i = 2;i <= 100000;i++)
	{
		if(isa[i] == false)
		{
			p[++cur] = i;
			for(int j = 2;i*j <= 100000;j++)
			{
				isa[i*j] = true;
			}
		}
	}
	int c,t;
	scanf("%lld %lld",&c,&t);
	while(t--)
	{
		lll();
	}
	return 0;
}
/*
0 1
398999 1198999
*/
