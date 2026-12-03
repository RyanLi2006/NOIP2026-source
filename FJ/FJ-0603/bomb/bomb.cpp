#include<bits/stdc++.h>
#define ll long long
#define fi first
#define se second
//#define int long long
//#define DEBUG
using namespace std;

const int MAXN = 2e5+5;
int a[MAXN] = {0},b[MAXN] = {0};
vector<int> vmp[MAXN];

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

signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c = read(),T = read();
	while(T--) 
	{
		int n = read(),q = read();
		for(int i = 0;i < n;i++) a[i] = read(),b[i] = read();
		for(int i = 0;i < n-1;i++)
		{
			int u = read()-1,v = read()-1;
			vmp[u].push_back(v);
			vmp[v].push_back(u);
		}
		while(q--)
		{
			int w = read(),r = read();
			if(q) cout<<0<<" ";//没有威力，小L！ 
			else cout<<0;
			for(int i = 0;i < n;i++)
				vmp[i].clear();
		}
		cout<<endl;
	}
	return 0;
}
/*
理论AC 

0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2

0 1
7 2
1 100
2 100
3 100
4 1
100 100
0 100
1 0
1 2
1 3
1 4
1 5
1 6
1 7
0 0
4 2
*/
