#include<bits/stdc++.h>
using namespace std;
long long rd()
{
	long long k=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		k=(k<<3)+(k<<1)+(c^48);
		c=getchar();
	}
	return k*f;
}
long long a[500005],x[500005],sa[500005],mx[500005][20];
long long c,t,n,q,b,y,r,now,op;
long long nex[2];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=rd(),t=rd();
	while(t--)
	{
		n=rd(),q=rd();
		for(int i=1;i<=n;i++)
		{
			a[i]=rd();
			sa[i]=sa[i-1]+a[i];
			mx[i][0]=a[i];
		}
		for(int j=1;j<20;j++)
		{
			int k=(1<<(j-1));
			for(int i=1;i<=n-k;i++)
			{
				mx[i][j]=max(mx[i][j-1],mx[i+k][j-1]);
			}
		}
		for(int i=1;i<=n;i++)
		{
			x[i]=rd();
		}
		x[0]=-1e17;
		x[n+1]=1e17;
		
		while(q--)
		{
			b=rd(),y=rd(),r=rd();
			now=lower_bound(x+1,x+n+1,y)-x;
			if(y>x[n]||x[now]-y>r)
			{
				cout<<b<<" ";
				continue;
			}
			r-=x[now]-y;
			nex[1]=now;
			nex[0]=now-1;
			op=1;
			long long ok=0,js=0,xg;
			while(js<2)
			{
				ok=0;
				for(int j=19;j>=0;j--)
				{
					if(op)
					{
						xg=now+(1<<j);
						xg=max(0ll,xg);
						xg=min(xg,n+1);
						if(b>=mx[now][j]&&r>=abs(x[xg]-x[now]))
						{
							b+=sa[xg-1]-sa[now-1];
							r-=abs(x[xg]-x[now]);
							ok=1;
							now=xg;
						}
					}
					else
					{
						xg=now-(1<<j);
						xg=max(0ll,xg);
						xg=min(xg,n+1);
						if(b>=mx[xg+1][j]&&r>=abs(x[xg]-x[now]))
						{
							b+=sa[now]-sa[xg];
							r-=abs(x[xg]-x[now]);
							ok=1;
							now=xg;
						}
					}
				}
				if(b>=a[now]&&abs(x[now+op*2-1]-x[now])>r)
				{
					b+=a[now];
					break;
				}
				if(ok)
				{
					nex[op]=now;
					js=0;
				}
				else
				{
					op=1-op;
					js++;
				}
				r-=abs(x[now]-x[nex[op]]);
				if(r<0)
				{
					break;
				}
				now=nex[op];
			}
			cout<<b<<" ";
		}
		cout<<"\n";
		
	}
}