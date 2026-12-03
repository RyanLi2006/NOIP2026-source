#include<bits/stdc++.h>
#define int long long
#define db double
#define INF 0x3f3f3f3f3f3f3f3f
#define endl '\n'
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;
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
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c = read(),T = read();
	while(T--)
	{
		int a = read(),b = read();
		if(a == b)
		{
			cout<<a<<endl;
			continue; 
		}
		if(a > b) swap(a,b);
		int d = b-a;
		
		int ans = INF;
		for(int i = 1;i*i<=d;++i)
		{
			if(d % i == 0)
			{
				int x = i;
				int aa = ((a+x-1)/x) * x;
				int bb = ((b+x-1)/x) * x;
				ans = min(ans,aa*bb/x);
				
				x = d/i;
				aa = ((a+x-1)/x) * x;
				bb = ((b+x-1)/x) * x;
				ans = min(ans,aa*bb/x);
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
