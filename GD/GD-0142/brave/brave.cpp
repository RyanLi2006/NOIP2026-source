#include<bits/stdc++.h>
using namespace std;
const int N=5e5+100,in=1000000010;
long long C,T,s,n,m,b[N],a[N],c[N],lg[N],h[N];
struct st
{
	long long a[21][N];
	void so()
	{
		for(int i=1;i<20;i++)
		{
			for(int j=1;j+(1<<i)-1<=n;j++)
			{
				a[i][j]=max(a[i-1][j],a[i-1][j+(1<<(i-1))]);
			}
		}
	}
	long long qu(int x,int y)
	{
		int k=lg[y-x+1];
		return max(a[k][x],a[k][y-(1<<k)+1]); 
	}
}d,e;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	std::ios::sync_with_stdio(0);
	std::cin.tie(0);
	lg[1]=0;
	for(int i=2;i<N;i++)
	{
		lg[i]=lg[i/2]+1;
	}
	cin>>C>>T;
	for(;T--;)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			b[i]=b[i-1]+a[i];
			d.a[0][i]=a[i]-b[i-1];
		}
		c[n+1]=0;
		for(int i=n;i>0;i--)
		{
			c[i]=c[i+1]+a[i];
			e.a[0][i]=a[i]-c[i+1];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>h[i];
		}
		h[n+1]=in;
		h[0]=-in;
		d.so();
		e.so();
		for(long long x,y;m--;)
		{
			cin>>s>>x>>y;
			int op=1,l=lower_bound(h+1,h+n+1,x)-h-1,r=lower_bound(h+1,h+n+1,x)-h;
			y-=h[r]-x;
			if(y<0)
			{
				cout<<s;
			}
			else
			{
			
			for(;;)
			{
				if(op==1)
				{
					int L=r-1,R=n;
					for(;L<R;)
					{
						int m=(L+R+1)/2;
						if(d.qu(r,m)<=s-b[r-1])
						{
							L=m;
						}	
						else
						{
							R=m-1;
						}
					} 
					//cout<<L<<"\n";
					if(h[L+1]-h[r]>y)
					{
						int v=lower_bound(h+1,h+n+1,h[r]+y+1)-h-1;
						//cout<<v<<' '<<r<<"\n";
						s+=b[v]-b[r-1]; 
						break;
					}
					s+=b[L]-b[r-1]; 
					y-=h[L+1]-h[r];
					r=L+1;
					if(r>n)
					{
						break;
					}
					if(h[r]-h[l]>y||s<a[l])
					{
						break;
					}
					y-=h[r]-h[l];
					op^=1;
					//cout<<y<<"\n";
				}
				else
				{
					int L=1,R=l+1;
					for(;L<R;)
					{
						int m=(L+R)/2;
						if(e.qu(m,l)<=s-c[l+1])
						{
							R=m;
						}
						else
						{
							L=m+1;
						}
					}
					//cout<<L<<"\n";
					if(h[l]-h[L-1]>y)
					{
						int v=lower_bound(h+1,h+n+1,h[l]-y)-h;
						s+=c[v]-c[l+1]; 
						break;
					}
					s+=c[L]-c[l+1];
					y-=h[l]-h[L-1];
					l=L-1;
					if(l<=0)
					{
						break;
					}
					if(h[r]-h[l]>y||s<a[r])
					{
						break;
					}
					y-=h[r]-h[l];
					op^=1;
				}
			}
			cout<<s;
			
			}
			cout<<" ";
		}
		cout<<"\n";
	} 
} 
