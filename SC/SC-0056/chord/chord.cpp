#include<bits/stdc++.h>
#define int long long
#define vec vector<int>
#define mat vector<mat>
using namespace std;
int read()
{
	int t=1,x=0;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') t=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=x*10+ch-'0';
		ch=getchar();
	}
	return t*x;
}
const int inf=LLONG_MAX-1000;
int a,b;
int ans;

void check(int s)
{
	int id=(a-1)/s+1;
	int x=id*s-a;
	ans=min(ans,(a+x)/s*(b+x));
	
}

void solve()
{
	a=read(),b=read();
	if(a<b) swap(a,b);
	int d=a-b;
	ans=inf;
	if(!d)
	{
		printf("%lld\n",a);
		return;
	}
	for(int i=1;i*i<=d;i++)
	{
		if(d%i) continue;
		check(i);
		check(d/i);
	}
	printf("%lld\n",ans);
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read(),t=read();
	while(t--)
	{
		solve();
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
*/