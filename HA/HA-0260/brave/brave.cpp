#include<bits/stdc++.h>
using namespace std;
typedef long long lnt;
const int N = 4e5+5;
int c,t;
lnt a[N],xp[N],sum,mn[N];
lnt read()
{
	lnt xp=0,f=1;
	char c = getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')f*=-1;
		c = getchar();
	}
	while('0'<=c&&c<='9')
	{
		xp = (xp<<1)+(xp<<3)+(c-'0');
		c = getchar();
	}
	return xp*f;
}
void write(lnt xp)
{
	if(xp < 0)
	{
		putchar('-');
		xp = -xp;
	}
	if(xp>9)write(xp/10);
	putchar(xp%10+'0');
	return;	
}
int main()
{
    freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c = read();
	t = read();
	a[0]=INT_MAX;
	while(t--)
	{
		sum =0;
		int n = read();
		int q = read();
		for(int i = 1;i<=n;i++)
		a[i]=read(),sum=max(sum,a[i]),mn[i]=mn[i-1]+a[i];
		for(int i = 1;i<=n;i++)
		xp[i]=read();
		for(int i = 1;i<=q;i++)
		{
			lnt b=read(),yp=read(),r=read();
		    lnt f = upper_bound(xp+1,xp+n+1,yp)-xp;
			lnt l = f - 1;
			lnt w = 0,kt=1;
			lnt u=0;
			while(1)
			{
				if(u==2)break;				
				if(kt == 1)
				{
					lnt newy = xp[f];
					if(newy - yp + w>r)break;
					if(f == n + 1)break;
					if(a[f]>b)
					{
						w+=newy-yp;
						kt=-1;
						yp=newy;
						u++;
					}
					else
					{
						w+=newy-yp;
						yp=newy;
						b+=a[f];
						f++;
						u=0;
					}
				}
				else
				{
					lnt newy = xp[l];
					if(yp-newy+w>r)break;
					if(l == 0)break;
					if(a[l]>b)
					{
						w+=yp-newy;
						kt=1;
						yp=newy;
						u++;
					}
					else
					{
						w+=yp-newy;
						yp=newy;
						b+=a[l];
						l--;
						u=0;
					}
				}

			}
			write(b);
			if(i!=q)
			putchar(' ');
		}
		putchar('\n');
	}
	return 0; 
} 
