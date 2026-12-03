#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
long long c,T;
long long n,q;
long long a[N],x[N],xs[N];
long long sa,sx,t;
long long sum=0;
bool tf=0;
void bx(long long step,int f)
{
	
}
void dfs(long long step,long long aa,int f)
{
	if(sum==n) return ; 
	if(tf==1) return ;
	if(aa>=a[step]&&a[step]!=0)
	{
		aa+=a[step];
		a[step]=0;
		sum++;
		if(sum==n) return ;
		 
		if(t>=x[step+f]) t-=x[step+1],dfs(step+1,aa,f);
		else tf=1;
		if(tf==1) return ;
		
		
		
		
		if(step==n&&f==1) 
		{
			f=-1;
		}
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i],xs[i]=xs[i-1]+x[i];
		while(q--)
		{
			cin>>sa>>sx>>t;
			bool fff=0,fc=0;
			int ff=1;
			if(sx<x[1]) 
			{
				if(t>=x[1]-sx) t-=(x[1]-sx),sx=1;
				else cout<<sa<<" ",fff=1;
			}
			else if(sx>x[n])
			{
				if(t>=sx-x[n]) t-=(sx-x[n]),sx=n,ff=-1;
				else cout<<sa<<" ",fff=1;
			}
			else
			{
				for(int i=1;i<=n;i++)
				{
					if(sx>x[i])
					{
						fc=1;
						if(i<n)
						{
							if(t>=x[i+1]-sx) t-=(x[i+1]-sx),sx=i+1;
							else cout<<sa<<" ",fff=1;
						}
					}
					if(fc==1) break;
				}
			}
			if(fff==0) dfs(sx,sa,ff);
		}
		cout<<"\n";
	}
	return 0;
}