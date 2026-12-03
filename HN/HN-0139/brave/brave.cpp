#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+5,INF=2e18;
int c,T,n,q;
int a[N],x[N],pos[N];
bool vis[N];
map<int,int> atk; 
bool check(int pos,int val)
{
	int pl=0,pr=0;//找最近的左右怪物
	int l=0,r=n+1;
	while(l+1<r)
	{
		int mid=(l+r)>>1;
		if(pos<x[mid])
		{
			r=mid;
		}
		else
		{
			l=mid;
		}
	}
	pr=r;
	l=0,r=n+1;
	while(l+1<r)
	{
		int mid=(l+r)>>1;
		if(pos>x[mid])
		{
			l=mid;
		}
		else
		{
			r=mid;
		}
	}
	pl=l;
	if(atk[pl]>val&&atk[pr]>val)//左右两端都打不过
	{
		return true;
	}
	return false;
}
int lowbit(int x)
{
	return x&(-x);
}
int query(int x)
{
	int res=0;
	while(x!=0)
	{
		res+=pos[x];
		x-=lowbit(x);
	}
	return res;
}
void modify(int x,int val)
{
	while(x<=n)
	{
		pos[x]+=val;
		x+=lowbit(x);
	}
	return ;
}
void solve()
{
	cin>>n>>q;
	atk.clear();
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		vis[i]=false;
		pos[i]=0;
	}
	int lt=INF,rt=-INF;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i];
		atk[i]=a[i];
		lt=min(lt,x[i]);
		rt=max(rt,x[i]);
		modify(i,1);
	}
	x[0]=-INF,x[n+1]=INF;
	while(q--)
	{
		int b,y,pw;
		cin>>b>>y>>pw;
		bool f=false;
		while(1)
		{
			if(pw==0)
			{
				break;
			}
			if(y>rt&&f==false)//越右界
			{
				break;
			}
			if(y<lt&&f==true)//越左界
			{
				break;
			}
			if(check(y,b))
			{
				break;
			}
			if(f==false)
			{
				int l=0,r=n+1;
				int qr=0;
				while(l+1<r)
				{
					int mid=(l+r)>>1;
					if(y<x[mid])
					{
						r=mid;
					}
					else
					{
						l=mid;
					}
				}
				qr=r;
				if(query(n)-query(qr-1)==0)
				{
					break;
				}
				l=qr-1,r=n+1;
				while(l+1<r)
				{
					int mid=(l+r)>>1;
					if(query(mid)-query(qr-1))
					{
						r=mid;
					}
					else
					{
						l=mid;
					}
				}
				int pos=r;
				if(pw<abs(y-x[pos]))
				{
					break;
				}
				else
				{
					pw-=abs(y-x[pos]);
					y=x[pos];
					if(b<atk[pos])
					{
						f^=1;
					}
					else
					{
						b+=atk[pos];
						atk[pos]=0;
						modify(pos,-1);
					}
				}
			}
			else
			{
				int l=0,r=n+1;
				int ql=0;
				while(l+1<r)
				{
					int mid=(l+r)>>1;
					if(y>x[mid])
					{
						l=mid;
					}
					else
					{
						r=mid;
					}
				}
				ql=l;
				l=0,r=ql+1;
				while(l+1<r)
				{
					int mid=(l+r)>>1;
					if(query(ql)-query(mid-1))
					{
						l=mid;
					}
					else
					{
						r=mid;
					}
				}
				int pos=l;
				if(pw<abs(y-x[pos]))
				{
					break;
				}
				else
				{
					pw-=abs(y-x[pos]);
					y=x[pos];
					if(b<atk[pos])
					{
						f^=1;
					}
					else
					{
						b+=atk[pos];
						atk[pos]=0;
						modify(pos,-1);
					}
				}
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";
	return ;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		solve();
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
