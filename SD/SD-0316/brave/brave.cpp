#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5e5+5;
const ll INF = 0x3f3f3f3f3f3f3f3f;
ll c,T;
ll n,q;
ll ct[N];
ll x[N],a[N];//º«µ√À„ø’º‰ 
ll b,nw,r;
ll read()
{
	ll x = 0,f = 1;
	char c = getchar();
	while(c < '0' || c>'9')
	{
		if(c == '-') f = -1;
		c = getchar();
	}
	while(c >= '0'&&c <= '9')
	{
		x = (x<<1) + (x<<3) + (c^48);
		c = getchar();
	}
	return x*f;
}
void write(ll x)
{
	if(x<10) putchar(char(x+48));
	else write(x/10),putchar(char(x%10+48));
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c = read();
	T = read();
//	write(T);
	while(T--)
	{
		n = read();
		q = read();
		for(int i = 1;i <= n;++i)
			a[i] = read();
		for(int i = 1;i <= n;++i)
			x[i] = read();
		while(q--)
		{
			for(int i = 0;i <= n;i++) ct[i] = 0;
			b = read();
			nw = read();
			r = read();
		//	scanf("%lld%lld%lld",&b,&nw,&r);
			int nwi = 0;
			x[0] = -INF;
			x[n+1] = INF;
			for(int i = 1;i <= n;++i)
			{
				if(nw > x[i-1] && nw < x[i]) 
				{
					nwi = i;
					break;
				}
			}
			if(nw > x[n])
			{
				if(q!=0)
				{
					//printf("%lld ",b);
					write(b);
					putchar(' ');
				}else
				{	write(b);
				//	printf("%lld",b);
				}
				continue;
			}
		//	cout<<nwi<<" "<<endl;
			ll fl = 0,v;
			ll pre = nwi-1,nxt = nwi;			
			while(r)
			{
			//	cout<<r<<" "<<v<<" "<<b<<endl;
				if(!fl) v = nxt;
				else v = pre; 
				ct[v]++;
				if(ct[v] >= 3) break;
				if(v < 1||v > n) break;
				int sj = abs(x[v] - nw);
				if(r < sj) break;
				r -= sj;
				nw = x[v];
		//		cout<<r<<endl;
				if(b >= a[v]) 
				{
					b += a[v];
					if(!fl) nxt++;
					if(fl) pre--;
				}else
				{
					fl ^= 1;
				}
			//	cout<<r<<" "<<b<<" "<<v<<" "<<pre<<" "<<nxt<<endl;
			} 
			if(q!=0)
			{
				//printf("%lld ",b);
				write(b);
				putchar(' ');
			}else
			{	write(b);
			//	printf("%lld",b);
			}
		}
		printf("\n");
	}
	return 0;
}
