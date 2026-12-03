#include<bits/stdc++.h>
#define int long long
using namespace std;
template<typename T>inline void read(T &x)
{
	x = 0;int sign = 1;char c;
	do{c = getchar();if(c == '-')sign = -1;}while(!isdigit(c));
	do{x = x * 10 + c - '0';c = getchar();}while(isdigit(c));
	x *= sign;
	return ;
}
template<typename T>void write(T x)
{
	if(x < 0)putchar('-'),x = -x;
	if(x > 9)write(x / 10);
	putchar(x % 10 | 48);
	return ;
}
const int N = 5e5 + 10;
int n,q;
int a[N],x[N],pre[N],nxt[N];
int fm[N],bm[N],fs[N],bs[N];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	read(C),read(T);
	while(T --)
	{
		read(n),read(q);
		for(int i = 0;i <= n + 100;i ++)
		{
			fm[i] = bm[i] = fs[i] = bs[i] = 0;
		}
		for(int i = 1;i <= n;i ++)
		{
			read(a[i]);
			fm[i] = max(fm[i - 1],a[i]);
			fs[i] = fs[i - 1] + a[i];
		}
		for(int i = n;i >= 1;i --)
		{
			bm[i] = max(bm[i + 1],a[i]);
			bs[i] = bs[i + 1] + a[i];
		}
		for(int i = 1;i <= n;i ++)
		{
			read(x[i]);
			if(i > 1)
			{
				pre[i] = x[i] - x[i - 1];
				nxt[i - 1] = x[i] - x[i - 1];
			}
		}
		int l = 0,r = 0;
		while(q --)
		{
			for(int i = l - 1;i <= r + 1;i ++)
			{
				if(i > 1)
				{
					pre[i] = x[i] - x[i - 1];
					nxt[i - 1] = x[i] - x[i - 1];
				}
			}
			int b,y,t;
			read(b),read(y),read(t);
			l = r = lower_bound(x + 1,x + 1 + n,y) - x;
			l --;
			t -= (x[r] - y);
			while(t >= 0)
			{
				while(b < bm[r] && b >= a[r] && t >= 0)
				{
					b += a[r];
					t -= nxt[r];
					r ++;
					pre[r] += pre[r - 1];
					nxt[l] += nxt[r - 1];
				}
				if(r > n)
				{
					break;
				}
				if(t < 0)
				{
					break;
				}
				if(b >= bm[r])
				{
					int rm = upper_bound(x + 1,x + 1 + n,x[r] + t) - x - 1;
					b += (bs[r] - bs[rm + 1]);
					break;
				}
				t -= pre[r];
				if(t < 0)
				{
					break;
				}
				while(b < fm[l] && b >= a[l] && t >= 0)
				{
					b += a[l];
					t -= pre[l];
					l --;
					pre[r] += pre[l + 1];
					nxt[l] += nxt[l + 1];
				}
				if(l < 1)
				{
					break;
				}
				if(t < 0)
				{
					break;
				}
				if(b >= fm[l])
				{
					int lm = lower_bound(x + 1,x + 1 + n,x[l] - t) - x;
					b += (fs[l] - fs[lm - 1]);
					break;
				}
				t -= nxt[l];
				if(b < a[l] && b < a[r])
				{
					break;
				}
			}
			write(b);
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
