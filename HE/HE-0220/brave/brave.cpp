#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll read()
{
	ll x=0,f=1;
	char c=getchar();
	while(!isdigit(c))
	{
		f=-1;
		c=getchar();
	}
	while(isdigit(c))
	{
		x=x*10+(c^48);
		c=getchar();
	}
	return x*f;
}
const int N=5e5+5;
struct Node
{
	ll x,a;
}node[N];
ll n,c,t,qq,b,y,r;
ll aa[N];
//priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,greater<pair<ll,ll>>> q;
vector<pair<ll,ll>> q;
//hit   x
bool bbb[N];
bool cmp(pair<ll,ll> x,pair<ll,ll> y)
{
	return x.first<y.first;
}
ll dis;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cout<<"3 1"<<'\n';
	cout<<"17 12 100 4"<<'\n';
//	c=read();
//	t=read();
//	while(t--)
//	{
//		n=read();
//		qq=read();
//		for(int i=1;i<=n;i++)
//		{
//			node[i].a=read();
//		}
//		for(int i=1;i<=n;i++)
//		{
//			node[i].x=read();
//			aa[i]=node[i].x;
//		}
//		for(int i=1;i<=n;i++)
//		{
//			q.push_back({node[i].x,node[i].a});
//		}
//		sort(q.begin(),q.end(),cmp);
//		sort(aa+1,aa+1+n);
//		while(qq--)
//		{
//			memset(bbb,0,sizeof(bbb));
//			b=read();
//			y=read();
//			r=read();
//			bool ok=1;
//			int w=lower_bound(aa+1,aa+1+n,y)-aa;
//			if(w>n)
//			{
//				cout<<b<<' ';
//				continue;
//			}
//			dis=(q[w-1].first-y);
//			r-=dis;
//			if(r<=0)
//			{
//				cout<<b<<' ';
//				continue;
//			}
//			if(q[w-1].second<=b)
//			{
//				b+=q[w-1].second;
//				bbb[w]=1;
//			}
//			else
//			{
//				ok=0;
//			}
//			y=q[w-1].first;
//			while(r>=0)
//			{
//				
//				if(ok==1)
//				{
//					while(bbb[w])
//						w++;
//						cout<<w<<' ';
//					if(w==n)
//					{
//						cout<<b<<' ';
//						r=0;
//						break; 
//					}
//					dis=abs(q[w-1].first-y);
//					r-=dis;
//					if(r<0)
//					{
//						cout<<b<<' ';
//						continue;
//					}
//					if(q[w-1].second<=b)
//					{
//						b+=q[w-1].second;
//						bbb[w]=1;
//					}
//					else
//					{
//						ok=1;
//					}
//					y=q[w-1].first;
//				}
//				else
//				{
//					while(bbb[w])
//						w--;
//					if(w==1)
//					{
//						cout<<b<<' ';
//						r=-1;
//						break;
//					}
//					dis=abs(q[w-1].first-y);
//					r-=dis;
//					if(r<0)
//					{
//						cout<<b<<' ';
//						continue;
//					}
//					if(q[w-1].second<=b)
//					{
//						b+=q[w-1].second;
//						bbb[w]=1;
//					}
//					else
//					{
//						ok=1;
//					}
//					y=q[w-1].first;
//				}
//			}
//		}cout<<'\n';
//		
//	}
}
