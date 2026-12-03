#include<bits/stdc++.h>
using namespace std;
inline long long read(){
	register long long x=0,f=1;
	register char c=getchar();
	while(c>'9'||c<'0')
	{
		if(c=='-')
		{
			f=-1;
		}
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=(x<<1)+(x<<3)+c-'0';
		c=getchar(); 
	} 
	return f*x;
}
inline void write(long long num){
	if(num>=10)
	{
		write(num/10);
	}
	putchar(num%10+'0');
}
long long c,t;
long long n,q;
long long a[500005];
long long x[500005];
long long qz[500005];
long long hz[500005];
long long st[20][500005];
long long ts[20][500005];
int main(){

	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(0);
//	cout.tie(0);
	c=read();
	t=read();
	while(t--)
	{
		n=read();
		q=read();
		register long long i,j;
		for(i=1;i<=n;i++)
		{
			a[i]=read();
			qz[i]=qz[i-1]+a[i];
			st[0][i]=a[i]-qz[i-1];
		}
		hz[n+1]=0;
		for(i=n;i>=1;i--)
		{
			hz[i]=hz[i+1]+a[i];
			ts[0][i]=a[i]-hz[i+1];
		}
		for(i=1;i<20;i++)
		{
			for(j=1;j+(1<<i)-1<=n;j++)
			{
				st[i][j]=max(st[i-1][j],st[i-1][j+(1<<i-1)]);
			}
		}
		for(i=1;i<20;i++)
		{
			for(j=(1<<i);j<=n;j++)
			{
				ts[i][j]=max(ts[i-1][j],ts[i-1][j-(1<<i-1)]);
			}
		}
		for(i=1;i<=n;i++)
		{
			x[i]=read();
		}
		while(q--)
		{
			long long b,y,r;
			b=read();y=read();r=read(); 
			if(y>x[n])
			{
				write(b);
				if(q)
				{
					putchar(' '); 
				}
				continue; 
			}
			long long wz=lower_bound(x+1,x+n+1,y)-x;
			r-=(x[wz]-y);
			if(r<0)
			{
				write(b);
				if(q)
				{
					putchar(' ');
				}
				continue;
			}
			long long ll,rr,fx=1;
			if(b<a[wz])
			{
				if(wz==1)
				{
					write(b);
					if(q)
					{
						putchar(' ');
					}
					continue; 
				}
				r-=(x[wz]-x[wz-1]);
				if(b<a[wz-1]||r<0)
				{
					write(b);
					if(q)
					{
						putchar(' ');
					}
					continue;
				}
				wz--;
				b+=a[wz];
				fx=-1;
			}
			else
			{
				b+=a[wz];
				fx=1;
			}
			ll=rr=wz;
			long long fail=0,ans=b;
			while(1)
			{
				if(fail==2)
				{
					write(ans);
					if(q)
					{
						putchar(' ');
					}
					break;
				}
				if(fx==1)
				{
					if(rr==n)
					{
						write(ans);
						if(q)
						{
							putchar(' ');
						}
						break;
					}
					long long wzr;
					if(r>=x[n]-x[rr])
					{
						wzr=n;
					}
					else
					{
						wzr=upper_bound(x+1,x+n+1,x[rr]+r)-x-1;
					}
					long long wzb=rr,b=ans-qz[rr];
					for(i=19;i>=0;i--)
					{
						if(wzb+(1<<i)>n)
						{
							continue;
						}
						if(st[i][wzb+1]<=b)
						{
							wzb+=(1<<i);
						}
					}
					long long nwz=min(wzb,wzr);
					if(nwz==rr)
					{
						fail++;
					}
					else
					{
						fail=0;
					}
					ans+=(qz[nwz]-qz[rr]);
					if(nwz==n)
					{
						write(ans);
						if(q)
						{
							putchar(' ');
						}
						break;
					}
					r-=x[nwz+1]-x[rr];
					r-=x[nwz+1]-x[ll];
					if(r<0)
					{
						write(ans);
						if(q)
						{
							putchar(' ');
						}
						break;
					}
					fx=-1;
					rr=nwz;
				}
				else
				{
					if(ll==1)
					{
						write(ans);
						if(q)
						{
							putchar(' ');
						}
						break;
					}
					long long wzl;
					if(r>=x[ll]-x[1])
					{
						wzl=1;
					}
					else
					{
						wzl=lower_bound(x+1,x+n+1,x[ll]-r)-x;
					}
					long long wzb=ll,b=ans-hz[ll];
					for(i=19;i>=0;i--)
					{
						if(wzb-(1<<i)<1)
						{
							continue;
						}
						if(ts[i][wzb-1]<=b)
						{
							wzb-=(1<<i);
						}
					}
					long long nwz=max(wzb,wzl);
					if(nwz==ll)
					{
						fail++;
					}
					else
					{
						fail=0;
					}
					ans+=(hz[nwz]-hz[ll]);
					if(nwz==1)
					{
						write(ans);
						if(q)
						{
							putchar(' ');
						}
						break;
					}
					r-=x[ll]-x[nwz-1];
					r-=x[rr]-x[nwz-1];
					if(r<0)
					{
						write(ans);
						if(q)
						{
							putchar(' ');
						}
						break;
					}
					fx=1;
					ll=nwz;
				}
			}
		}
		if(t)
		{
			putchar('\n');
		}
	}

	return 0;
}

