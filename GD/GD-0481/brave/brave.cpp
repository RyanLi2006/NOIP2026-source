#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5,INF=1e18;
int c,t,n,q,a[N],x[N],s[N],lim[N];
namespace sub1
{
	int query(int b,int y,int w)
	{
		int l=upper_bound(x+1,x+1+n,y)-x-1,r=upper_bound(x+1,x+1+n,y)-x;
//		cout<<l<<" "<<r<<"\n";
		int fx=1,ncnt=0;
		while(1)
		{
			int oll=l,orr=r;
//			cout<<l<<" "<<r<<"\n";
			if(fx==1 && w>=x[r]-y)
			{
				bool fl=0;
				while(r<=n)
				{
					w-=x[r]-y;
					if(w<0)
					{
						fl=1;
						break;
					}
					y=x[r];
					if(b>=a[r]) b+=a[r];
					else
					{
						fx=-1;
						break;
					}
//					cerr<<"A";
					r++;
				}
				if(r>n || fl) break;
			}else if(fx==-1 && w>=y-x[l])
			{
				bool fl=0;
				while(l>=1)
				{
					w-=y-x[l];
					if(w<0)
					{
						fl=1;
						break;
					}
					y=x[l];
					if(b>=a[l]) b+=a[l];
					else
					{
						fx=1;
						break;
					}
//					cerr<<"b";
					l--;
				}
				if(l<1 || fl) break;
			}else break;
			if(l==oll && r==orr) ncnt++;
			else ncnt=0;
			if(ncnt>2) break;
		}
		return b;
	}
	void main()
	{
		for(int i=1;i<=q;i++)
		{
			int b,y,r;
			cin>>b>>y>>r;
			if(i==q) cout<<query(b,y,r);
			else cout<<query(b,y,r)<<" ";
		}
		cout<<"\n";
	}
}
namespace subB 
{
	int query(int b,int y,int w)
	{
		int l=upper_bound(x+1,x+1+n,y)-x-1,r=upper_bound(x+1,x+1+n,y)-x;
		int fx=1,ncnt=0;
		while(1)
		{
			int oll=l,orr=r;
			if(b>30)
			{
				if(fx==1)
				{
					int pos=upper_bound(x+1,x+1+n,y+w)-x-1;
					b+=s[pos]-s[r-1];
				}else
				{
					int pos=lower_bound(x+1,x+1+n,y-w)-x-1;
					b+=s[l]-s[pos-1];
				}
				break;
			}
			if(fx==1 && w>=x[r]-y)
			{
				bool fl=0;
				while(r<=n)
				{
					w-=x[r]-y;
					if(w<0)
					{
						fl=1;
						break;
					}
					y=x[r];
					if(b>=a[r]) b+=a[r];
					else
					{
						fx=-1;
						break;
					}
					r++;
				}
				if(r>n || fl) break;
			}else if(fx==-1 && w>=y-x[l])
			{
				bool fl=0;
				while(l>=1)
				{
					w-=y-x[l];
					if(w<0)
					{
						fl=1;
						break;
					}
					y=x[l];
					if(b>=a[l]) b+=a[l];
					else
					{
						fx=1;
						break;
					}
					l--;
				}
				if(l<1 || fl) break;
			}else break;
			if(l==oll && r==orr) ncnt++;
			else ncnt=0;
			if(ncnt>2) break;
		}
		return b;
	}
	void main()
	{
		for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
		for(int i=1;i<=q;i++)
		{
			int b,y,r;
			cin>>b>>y>>r;
			if(i==q) cout<<query(b,y,r);
			else cout<<query(b,y,r)<<" ";
		}
		cout<<"\n";
	}
}
namespace subC
{
	int pre[N];
	void main()
	{ 
		for(int i=1;i<=n;i++)
		{
			s[i]=s[i-1]+a[i];
			lim[i]=a[i]-s[i-1];
			pre[i]=max(pre[i-1],lim[i]);
		}
		for(int i=1;i<=q;i++)
		{
			int b,y,w;
			cin>>b>>y>>w;
			int rw=upper_bound(x+1,x+1+n,y+w)-x-1;
			int lef=0,rig=rw;
			while(lef<rig)
			{
				int mid=lef+rig+1>>1;
				if(pre[mid]<=b) lef=mid;
				else rig=mid-1;
			}
			if(i==q) cout<<b+s[lef];
			else cout<<b+s[lef]<<" ";
		}
		cout<<"\n";
	}
}
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	if(c==10 || c==11 || c==12)
	{
		subB::main();
		return ;
	}
	if(c==15 || c==16 || c==17)
	{
		subC::main();
		return ;
	}
	sub1::main();
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
/*
0 1
6 1
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1




0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 1000000000000000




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




提交前检查：
ce.
re.
ll. /0 越界越界越界

*/

