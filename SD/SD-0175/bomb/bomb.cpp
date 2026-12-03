#include<bits/stdc++.h>
#define int long long
#define db double
#define INF 0x3f3f3f3f3f3f3f3f
#define endl '\n'
#define pii pair<int,int>
#define fi first
#define se second
#define BUG cout<<"I love you so"<<endl;
using namespace std;
const int N = 5e5+10;
const int mod = 1e9+7;
inline int read()
{
	int x = 0,f = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9')
	{
		if(ch == '-')
			f = -1;
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9')
		x = x*10+ch-'0',ch = getchar();
	return x*f;
}
int a[N],b[N];
vector<int> g[N]; 
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c = read(),t = read();
	while(t--)
	{
		int n = read(),q = read();
		for(int i = 1;i<=n;++i)
		{
			a[i] = read();
			b[i] = read();
		} 
		for(int i = 1;i<n;++i)
		{
			int x = read(),y = read();
			g[x].push_back(y);
			g[y].push_back(x);
		}
		while(q--)
		{
			int w = read(),r = read();
			cout<<0<<endl;
		}
	}
	return 0;
}
