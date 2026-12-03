#include<bits/stdc++.h>
#define int long long
using namespace std;
int o,t,a,b,c,d,ans,cnt,p[10005];
int gcd(int x,int y)
{
	if(y==0)return x;
	return gcd(y,x%y);
}
void dfs(int x,int y)
{
	if(x==cnt+1)
	{
		//cout<<y<<' '<<(a/y+1)*y*(b/y+1)<<'\n';
		ans=min(ans,(a/y+1)*y*(b/y+1)/d);
		return;
	}
	//cout<<'a';
	dfs(x+1,y);
	dfs(x+1,y*p[x]);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>o>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a<b)swap(a,b);
		d=gcd(a,b);
		ans=a*b/d;
		c=(a-b)/d;
		cnt=0;
		for(int i=2;i*i<=c;i++)
		{
			while(c%i==0)
			{
				c/=i;
				p[++cnt]=i;
			}
		}
		if(c!=0)p[++cnt]=c;
		dfs(1,1);
		cout<<ans<<'\n';
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
0 4
1 1
1000 1
4 13
999 1000
big#Surprise@26
*/
