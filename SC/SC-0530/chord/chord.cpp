/*
显然的，我们可以考虑二分
题目就是给定两个数字，每次给两个数字增加1，增加若干次，求最小公倍数


先来特判呗：
两个相等就不用变了

否则，我们应该是有一个贪心策略的：
令两个数字的差为 x
那么我们肯定会尽量让俩数都是x或者x因数的倍数对吧

枚举 x 的非零因数，然后判断一下就完了

时间复杂度 O(t 根号 a-b)
1e2*3e5
3e7

启发来自特殊性质C

判断是显然的，令 sum=a/y,修改后的数字即为 (sum+1)*a 
最后取最小值
8:41 开始coding 
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
int solve(int x,int y)
{
	if(x>y)swap(x,y);
	if(x==y)return x;
	if(y%x==0)return y;
	int xy=y-x;
	if(xy==1)
	{
		return x*y/__gcd(x,y);
	}
	int ans=1e18;
	for(int i=1;i*i<=xy;i++)//分解因数 
	{
		if(xy%i==0&&i!=1)
		{
			int a=i;
			int sum=(x-1)/a;
			int xx=(sum+1)*a;
			int xxxx=xx-x;
			int yy=y+xxxx;
			ans=min(ans,xx*yy/__gcd(xx,yy));
		}
		if(xy%i==0)
		{
			int a=xy/i;
			int sum=(x-1)/a;
			int xx=(sum+1)*a;
			int xxxx=xx-x;
			int yy=y+xxxx;
//			cout<<a<<' '<<xx<<' '<<yy<<'\n';
			ans=min(ans,xx*yy/__gcd(xx,yy));
		}
	}
	return ans;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T;
	cin>>T>>T;
	while(T--)
	{
		int a,b;
		cin>>a>>b;
		cout<<solve(a,b)<<'\n';
	}
	return 0;
}
/*
ACcepted 8:58
100+0+0+0=100pts
*/