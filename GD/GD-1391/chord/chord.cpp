#include <bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
int gcd(int x,int y)
{
	if(y==0)return x;
	return gcd(y,x%y);
}
int lcm(int x,int y)
{
	return x*y/gcd(x,y);
}
struct node
{
	int pr,cnt=0;
}prime[25];
int cur=0,minn=2e9;
void dfs(int step,int mul)
{
	if(step>cur)
	{
		int na=a+(mul-a%mul),nb=b+(mul-b%mul);
		minn=min(minn,lcm(na,nb));
		return;
	}
	for(int i=0;i<=prime[step].cnt;i++)
	{
		dfs(step+1,mul*pow(prime[step].pr,i));
	}
	return;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>> c >> t;
	while(t--)
	{
		cin >> a >> b;
		if(a>b)swap(a,b);
		if(a==b)
		{
			cout << a << endl;
			continue;
		}
		for(int i=1;i<=20;i++)
		{
			prime[i].pr=prime[i].cnt=0;
		}
		minn=lcm(a,b);
		//观察特殊性质,猜测abs(a-b)=x 时 x是a,b最大能凑出的gcd
		//结论：枚举x的因数找到最小的minn
		cur=0;
		int x=abs(a-b);
		for(int i=2;i*i<=x;i++)//瓶颈 O(sqrt(n)) 
		{
			if(x%i==0)
			{
				cur++;
				while(x%i==0)
				{
					prime[cur].pr=i;
					prime[cur].cnt++;
					x/=i;
					//cout << x << endl;
				}
			}
		}
		if(x!=1)//特判 
		{
			if(prime[cur].pr==x)prime[cur].cnt++;
			else
			{
				cur++;
				prime[cur].pr=x;
				prime[cur].cnt++;
			}
		}
		dfs(1,1);
		cout << minn << endl;
	}
	return 0;
}
