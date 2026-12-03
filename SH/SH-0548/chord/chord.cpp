//75+(15?)
#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
int gcd(int a,int b)
{
	if(b==0) return a;
	return gcd(b,a%b);
}
int lcm(int a,int b)
{
	return a/gcd(a,b)*b;
}
signed main()
{
	srand(time(0));
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b; if(a>b) swap(a,b);
		if(c<=9)
		{
			int ans=lcm(a,b);
			int maxv=min(ans-b,b-a);
			for(int x=0;x<=maxv;x++)
				ans=min(ans,lcm(a+x,b+x));
			cout<<ans<<'\n';
		}
		else if(c>=10&&c<=12)
			cout<<lcm(a,b)<<'\n';
		else if(c>=13&&c<=15||b-a<=10000)//lcm(a,a+x)<lcm(a+x,a+x+x)
		{
			int ans=lcm(a,b);
			for(int x=1;x<b-a;x++)
				ans=min(ans,lcm(a+x,b+x));
			cout<<ans<<'\n';
		}
		else if(c>=16&&c<=18)
		{
			int ans=abs(a-b)*2;
			if(lcm(ans,a+ans-b)==ans)
				cout<<ans<<'\n';
			else
			{
				ans=lcm(a,b);
				int x=1,mod=min(b-a,ans-b);
				for(int i=1;i<=20000;i++)
				{
					ans=min(ans,lcm(a+x,b+x));
					(x+=rand()%500+1)%=mod;
				}
				cout<<ans<<'\n';
			}
		}
		else
		{
			int ans=lcm(a,b);
			int x=1,mod=min(b-a,ans-b);
			for(int i=1;i<=20000;i++)
			{
				ans=min(ans,lcm(a+x,b+x));
				(x+=rand()%500+1)%=mod;
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
/*
0 5
5 11
9 9
8 3
3 8
4 13
*/
