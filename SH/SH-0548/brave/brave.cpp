//48+(12?)
#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int a[N],x[N];
int s[N],need[N];
int b,y,r,dir;
int n,q;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	int c,T; cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		n++;  x[n]=1e17;
		if(c<=14||c>17)//ÍòÒ»ÄØ 
		{
			while(q--)
			{
				cin>>b>>y>>r; dir=1;
				int lt,rt;
				lt=lower_bound(x+1,x+1+n,y)-x-1;
				rt=upper_bound(x+1,x+1+n,y)-x;
//				cerr<<lt<<' '<<rt<<'\n';
				while(dir&&r>=x[rt]-y||!dir&&r>=y-x[lt])
				{
//					cerr<<dir<<' '<<lt<<' '<<rt<<'\n';
					if(!dir&&lt<1||dir&&rt>=n||b<a[lt]&&b<a[rt]) break;
					if(dir&&r>=x[rt]-y)
					{
						r-=x[rt]-y;
						y=x[rt];
						if(b>=a[rt])
						{
							b+=a[rt];
							rt++;
						}
						else dir=0;
					}
					else if(!dir&&r>=y-x[lt])
					{
						r-=y-x[lt];
						y=x[lt];
						if(b>=a[lt])
						{
							b+=a[lt];
							lt--;
						}
						else dir=1;
					}
				}
				cout<<b<<' ';
			}
			cout<<'\n';
		}
		else if(c>=15&&c<=17)
		{
			for(int i=1;i<=n;i++)
			{
				s[i]=s[i-1]+a[i];
				need[i]=max(need[i-1],a[i]-s[i-1]);
			}
			while(q--)
			{
				cin>>b>>y>>r;
				int ans=upper_bound(x+1,x+1+n,r+y)-x-1;
				ans=min(ans,(upper_bound(need+1,need+n,b)-need-1));
				cout<<b+s[ans]<<' ';
			}
			cout<<'\n';
		}
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
