/*
冷静冷静再冷静，对拍对拍再对拍！ 
*/
#include<bits/stdc++.h>
#define FastIO ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
#define int long long
#define I using
#define AK namespace
#define NOIP2026 std
#define gcd __gcd
I AK NOIP2026;
const int maxn=1e6+10,maxm=1e3+10,mod=998244353,inf=1e18;
int c,t,n,m,x,y,z,u,v,w,arr[maxn];
int lcm(int x,int y)
{
	return x/gcd(x,y)*y;
} 
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	FastIO;
	cin>>c>>t;
	while(t--)
	{
		cin>>x>>y;
		if(x==y)
		{
			cout<<x<<"\n";
			continue;
		} 
		if(x>y)swap(x,y);
		int cur=lcm(x,y),ans=cur,d=y-x;
		if(cur==y)
		{
			cout<<cur<<"\n";
			continue;
		}
		if(x>d)
		{
			int res=d*((x/d)+1);
			ans=min(ans,lcm(res,res+d));
			cout<<ans<<"\n";
			continue;
		}
		int e=d/x;
		for(int i=e;i;i--)
		{
			if(!(d%i))
			{
				ans=min(ans,lcm(d/i,d/i+d));
				break;
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
Calm down and trust yourself, control the match in your pace.

gcd(x,y)=gcd(x,y-x)
可以发现 |x-y| 恒定
8:50 目前会 90 pts
令 d=|x-y| 
可以发现，至多枚举 d 次 
对于质数直接做 
9:05 应该会了吧
其实就是找到第一个 p 使得 d%p==0 或 p%d==0
冷静下来，优势在我
问题在于如何快速找到第一个 p,p%d==0 
*/
