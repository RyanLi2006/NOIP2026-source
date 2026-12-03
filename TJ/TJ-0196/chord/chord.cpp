#include <bits/stdc++.h>
using namespace std;
#define int long long
bool is(int x)
{
	if(x==0) return 0;
	if(x<=2) return 1;
	for(int i=2;i*i<=x;i++)
	{
		if(x%i==0)
		{
			return 0;
		}
	}
	return 1;
}
int g(int x,int y)
{
	if(y%x==0) return x;
	int cnt=y%x;
	y=x;
	x=cnt;
	return g(x,y);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--)
	{
		int a,b;
		cin >> a >> b;
		int maxn=max(a,b);
		int minn=min(a,b);
		if(a==b)
		{
			cout << a<<endl;
		}
		else if(maxn%minn==0) cout << maxn<<endl;
		else if(maxn-minn<minn)
		{
			cout << a*b/g(minn,maxn)<<endl;
		}
		else if(is(maxn-minn)==1)
		{
			cout << (maxn-minn)*2<<endl;
		}
		else
		{
//			int cnt=maxn-minn;
//			int ans=1e9;
//			if(cnt<minn)
//			{
//				int p=1;
//				while(p)
//				{
//					if(p*cnt%minn==0) ans=min(ans,p*cnt);
//				}
//			}
			for(int i=0;i<=maxn;i++)
			{
				if((maxn+i)%(minn+i)==0)
				{
					cout << maxn+i<<endl;
					break;
				}
			}
		}
	}
	return 0;
}


