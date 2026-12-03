#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5 * 1e5 + 10;
int c,t,n,q,d,corr,k,b,y,r;
struct str
{
	int a,x,v;
}s[N];
bool cmp(str t1,str t2)
{
	return t1.x < t2.x;
}
int find_(int por,int x)
{
	if(x == 1) 
	{
		for(int i=por + 1;i<=n;i++)
		{
			if(s[i].v == 0) return i;
		}
		return n + 1;
	}
	if(x == -1) 
	{
		for(int i=por;i>=1;i--)
		{
			if(s[i].v == 0) return i;
		}
		return 0;
	}
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0); 
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t -- )
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>s[i].a;
		}
		for(int i=1;i<=n;i++)
		{
			cin>>s[i].x;
		}
		sort(s + 1,s + n + 1,cmp);
		s[n + 1].x = 0x3f3f3f3f;
		s[0].x = -0x3f3f3f3f;
		s[n + 1].a = 0x3f3f3f3f;
		s[0].a = 0x3f3f3f3f;
		while(q -- )
		{
			
			//corr代表坐标小于等于y的坐标最大怪物 ,y表示当前所处位置 
			//d表示方向 
			d = 1;
			k = 0;
			cin>>b>>y>>r;
			for(int i=0;i<=n;i++)
			{
				if(s[i].x < y && s[i + 1].x > y)
				{
					corr = i;
//					cout<<corr<<' ';
				}
				s[i].v = 0;
			}
			if(s[corr + 1].a <= b)
			{
				if(r - abs(s[corr + 1].x - y) >= 0)
				{
					r -= abs(s[corr + 1].x - y);
					y = s[corr + 1].x;
					b += s[corr + 1].a;
					s[corr + 1].v = 1;
					k ++ ;
				}
//					cout<<y<<' ';
			}
			else
			{
				if(r - abs(s[corr + 1].x - y) >= 0)
				{
					r -= abs(s[corr + 1].x - y);
					y = s[corr + 1].x;
					d = -d;
				}
			}
			while(r >= 0)
			{
				if(k == n) break;
				int tmp = find_(corr,d);
				if(s[find_(corr,-d)].a > b && s[tmp].a > b) break;
				corr = tmp;
//				cout<<tmp<<' ';
//				if(s[corr + 1].a > )
//				cout<<corr<<endl;
				if(s[corr].a <= b)
				{
					if(r - abs(s[corr].x - y) < 0) break;
					r -= abs(s[corr].x - y);
					y = s[corr].x;
					b += s[corr].a;
					s[corr].v = 1;
					k ++ ;
//					cout<<y<<' ';
				}
				else
				{
					if(r - abs(s[corr].x - y) < 0) break;
					r -= abs(s[corr].x - y);
					y = s[corr].x;
					d = -d;
//					cout<<y<<' '<<"fdafda ";
				}
			}
			cout<<b<<' ';
//			cout<<'\n';
		}
		cout<<"\n";
	}
}