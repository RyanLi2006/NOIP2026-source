#include<bits/stdc++.h>
#define ll long long
#define fi first
#define se second
#define int long long
//#define DEBUG
using namespace std;

int read()
{
	int res = 0;
	bool f = 0;
	char tc = getchar();
	while(tc < '0' || tc > '9')
	{
		if(tc == '-') f = 1;
		tc = getchar();
	}
	while(tc >= '0' && tc <= '9')
	{
		res = (res<<1)+(res<<3)+(tc^48);
		tc = getchar();
	}
	return f?-res:res;
}

int lcm(int a,int b){return a/__gcd(a,b)*b;}
int up(int x,int d){return (x%d)?(x/d+1)*d:x;}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c = read(),T = read();
	while(T--)
	{
		int a = read(),b = read();
		if(a > b) swap(a,b);
		int k = b-a,ans = LLONG_MAX;
		if(!k) ans = b;
		for(int i = 1;i*i <= k;i++)
		{
			if(k%i) continue;
			ans = min(ans,lcm(up(b,i),up(b,i)-k));
			if(i*i != k) ans = min(ans,lcm(up(b,k/i),up(b,k/i)-k));
		}
		cout<<ans<<endl;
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
*/
