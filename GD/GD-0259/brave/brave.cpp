#include <bits/stdc++.h>
#define ll long long
#define endl putchar(10)
#define spc putchar(32)
using namespace std; ll read() {ll x=0,f=1; char c=getchar();
while(c<48 || c>57) f=(c=='-'?-1:1), c=getchar(); while(c>47 && c<58)
x=(x<<1)+(x<<3)+c-48, c=getchar(); return x*f;}
void write(ll x) {ll st[41],tp=0; if(x<0) putchar('-'), x=-x;
do st[tp++]=x%10, x/=10; while(x); while(tp) putchar(st[--tp]+48);}
ll id,t,n,q,a[500001],s[500001],x[500001],c,y,k,f,l,r,mid,tt;

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); id=read(); t=read();
	
	while(t--)
	{
		n=read(); q=read(); for(int i=1; i<=n; ++i)
		a[i]=read(), s[i]=s[i-1]+a[i];
		for(int i=1; i<=n; ++i) x[i]=read();
		
		while(q--)
		{
			c=read(); y=read(); k=read();
			l=0; r=n+1; while(l<r-1) mid=l+r>>1,
			x[mid]<y?l=mid:r=mid; f=1; tt=0; l=r-1;
			
			while(1)
			{
				if(f>0) {if(r>n || x[r]-y>k) break; k-=x[r]-y; y=x[r];
				if(c<a[r]) f=-1,++tt; else c+=a[r++],tt=0;} else
				{if(!l || y-x[l]>k) break; k-=y-x[l]; y=x[l]; if(c<a[l])
				f=1,++tt; else c+=a[l--],tt=0;} if(!k || tt>1) break;
				
				if(id>9 && c>30)
				{
					ll u=l,v=r; l=0; r=n+1;
					
					if(f>0)
					{
						while(l<r-1) mid=l+r>>1,
						x[mid]>y+k?r=mid:l=mid;
						c+=max(s[l]-s[v-1],0ll);
					}
					
					else
					{
						while(l<r-1) mid=l+r>>1,
						x[mid]<y-k?l=mid:r=mid;
						c+=max(s[u]-s[r-1],0ll);
					}
					
					break;
				}
			}
			
			write(c); spc;
		}
		
		endl;
	}

	return 0;
}
