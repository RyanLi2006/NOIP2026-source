//请加关注，谢谢：758513 
//NOI广播电视总台，NOI广播电视总台，我是记者Kyleshao, 现在我位于SH HDSDDEFZ四号机房，正在NOIP2026的考场 
//现在是2026年11月28日上午9:03分，正在做T1，已经完成前12个测试点代码的编写
//现在是上午9:10分，已经完成T1的编写，预计75分 
//现在是9:31，已经通读完所有题面，并开始编写T2的前9个点 
//现在是10:03，已完成第一版的前9个点，过不了样例一 
//现在是10:39，所有样例前9个点已过，开始做C性质
//现在是11:16，T2结束，预计48分，开始T3 
//现在是11:44，发现T3写不出任何暴力，转战T4 
//现在是12:03，好像还是再想想T3吧 
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
int gcd(int x,int y)
{
	if (y==0)	return x;
	return gcd(y,x%y);
}
int lcm(int x,int y)
{
	return x*y/gcd(x,y);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while (t--)
	{
		int a,b;
		cin>>a>>b;
		if (a>b)	swap(a,b);
		if (c<=9)
		{
			int ans=lcm(a,b);
			int p=lcm(a,b);
			while (a<=p)
			{
				ans=min(ans,lcm(a,b));
				a++;
				b++;
			}
			cout<<ans<<endl;
		}
		else if (c<=12)
		{
			cout<<a*b<<endl;
		}
		else if (c<=15)
		{
			int aa=a,bb=b;
			b-=a;
			b++;
			a=1;
			int ans=lcm(a,b);
			int p=lcm(a,b);
			while (a<=p)
			{
				ans=min(ans,lcm(a,b));
				a++;
				b++;
			}
			int pp=1;
			while (true)
			{
				if (ans*(pp*(pp+1))>bb)
				{
					cout<<ans*(pp*(pp+1))<<endl;
					break;
				}
				pp++;
			}
		}
		else if (c<=18)
		{
			int p=b-a;
			int pp=1;
			while (true)
			{
				if (p*(pp*(pp+1))>=b)
				{
					cout<<p*(pp*(pp+1))<<endl;
					break;
				}
				pp++;
			}
		}
	}
	return 0;
}
//评测机不要让我挂分啊！ 
