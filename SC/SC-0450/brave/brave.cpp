#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;

int c,T,n,q,y;
int a[N],x[N],vis[N];
/*
vis[i]=0 ： 没有到达过
vis[i]=1 ： 该位置的魔物已被击败
vis[i]=2 ： 被该位置的魔物击败，反向 
*/
long long r,b;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		for(int i=0;i<N;++i)	a[i]=x[i];
		cin>>n>>q;
		for(int i=1;i<=n;++i)	cin>>a[i];
		for(int i=1;i<=n;++i)	cin>>x[i];
		while(q--)
		{
			for(int i=0;i<N;++i)	vis[i]=0;
			cin>>b>>y>>r;
			int m=n,id;
			bool d=1,f=1;
			/*d=1 ：向x正半轴
			  d=0 : 向x负半轴 
			  f=0 : 提前结束,已经输出过了 
			*/ 
			if(upper_bound(x+1,x+n+1,y))
				id=upper_bound(x+1,x+n+1,y)-x;
			while(r&&m)
			{
				
				while(vis[id]==1&&r&&id)
				{
					if(x[id]-y>=0)	r-=(x[id]-y);
					else r-=(y-x[id]);
					if(d==1)
					{
						y=x[id];
						id=upper_bound(x+1,x+n+1,y)-x;
					}
					else
					{
						y=x[id];
						id--;
					}
				}
				if(id<1||id>n)
				{
					cout<<b<<" ";
					f=0;
					break;
				}
				if((x[id]-y>=0&&r<x[id]-y)||(x[id]-y<0&&r<y-x[id]))
				{
					cout<<b<<" ";
					f=0;
					break;
				}
				if(x[id]-y>=0)	r-=(x[id]-y);
				else r-=(y-x[id]);
				if(b>=a[id])//打得过 
				{
					b+=a[id];
					y=x[id];
					vis[id]=1;
					m--;
					if(d==1)	id++;
					else  id--;
				}
				else//打不过 
				{
					if((x[id]-y>=0&&r<=x[id]-y)||(x[id]-y<0&&r<=y-x[id]))
					{
						cout<<b<<" ";
						f=0;
						break;
					}
					if(vis[id]==2)
					{
						cout<<b<<" ";
						f=0;
						break;
					}
					vis[id]=2;
					d=1-d;
					if(x[id]-y>=0)	r-=(x[id]-y);
					else r-=(y-x[id]);
					
					if(d==1) id++;	
					else id--;
				}	
			}
			if(f==1)	cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}