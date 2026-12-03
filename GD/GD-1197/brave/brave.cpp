#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
const ll M=5e5+5;
ll C,T,n,q;
struct node
{
	ll w,p;
}a[M];
namespace baoli
{
	void wk(ll b,ll pos,ll t)
	{
		if(pos>a[n].p)
		{
			cout<<b<<" ";
			return;
		}
		ll l=0,r=n+1;
		while(l+1<r)
		{
			ll mid=l+((r-l)>>1);
			if(a[mid].p>=pos) r=mid;
			else l=mid;
		}
		//r
		l=r-1;
//		cout<<"pos:"<<l<<' '<<r<<endl;
		bool flag=1;
		while(t>=0)
		{
			if(b<a[r].w&&b<a[l].w) break;
			if(flag)
			{
				if(r==n+1) break;
				if(t>=a[r].p-pos)
				{
					t-=(a[r].p-pos);
					pos=a[r].p;
					if(b>=a[r].w)
					{
						b+=a[r].w;
						r++;
					}
					else
					{
						flag=0;
					}
				}
				else break;
			}
			else
			{
				if(l==0) break;
				if(t>=pos-a[l].p)
				{
					t-=(pos-a[l].p);
					pos=a[l].p;
					if(b>=a[l].w)
					{
						b+=a[l].w;
						l--;
					}
					else
					{
						flag=1;
					}
				}
				else break;
			}
		}
		cout<<b<<" ";
	}
	void input()
	{
		while(q--)
		{
			ll b,y,r;
			cin>>b>>y>>r;
			wk(b,y,r);
		}
		cout<<endl;
	}
}
namespace _C
{
	ll sum[M],op[M];
	void init()
	{
		for(int i=1;i<=n;i++)
		{
			sum[i]=sum[i-1]+a[i].w;
			a[i].w-=sum[i-1];
			op[i]=max(op[i-1],a[i].w);
		}
	}
	void wk(ll b,ll pos,ll t)
	{
		ll l=0,r=n+1;
		while(l+1<r)
		{
			ll mid=l+((r-l)>>1);
			if(op[mid]<=b&&t>=a[mid].p-pos) l=mid;
			else r=mid;
		}
		cout<<b+sum[l]<<" ";
	}
	void input()
	{
		init();
		while(q--)
		{
			ll b,y,r;
			cin>>b>>y>>r;
			wk(b,y,r);
		}
		cout<<endl;
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].w;
		}
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].p;
		}
		if(C==15||C==16||C==17)
		{
//			cout<<"C\n";`
			_C::input();
		}
		else
		{
			baoli::input();
		}
	}
	return 0;
}
/*
15 1
5 3
3 7 16 1 6
1 2 3 4 5
0 0 100
20 0 3
6 0 100
*/
