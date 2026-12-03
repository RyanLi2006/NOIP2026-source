#include<bits/stdc++.h>
#define int long long
#define db double
#define INF 0x3f3f3f3f3f3f3f3f
#define endl '\n'
#define pii pair<int,int>
#define fi first
#define se second
#define BUG cout<<"I love you so"<<endl;
using namespace std;
const int N = 5e5+10;
inline int read()
{
	int x = 0,f = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9')
	{
		if(ch == '-')
			f = -1;
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9')
		x = x*10+ch-'0',ch = getchar();
	return x*f;
}
void print(int x)
{
	if(x < 0)
	{
		putchar('-');
		x = -x;
	}
	if(x >= 10) print(x/10);
	putchar(x%10+'0');
}
int a[N],x[N];
int mx[N],sum[N];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c = read(),T = read();
	if(c == 15 || c == 16 || c == 17)
	{
		while(T--)
		{
			int n = read(),q = read();
			sum[0] = 0;
			mx[0] = 0;
			for(int i = 1;i<=n;++i)
			{
				a[i] = read();
				mx[i] = max(mx[i-1],a[i]);
				sum[i] = sum[i-1]+a[i];
			}
			for(int i = 1;i<=n;++i)
				x[i] = read();
			while(q--)
			{
				int b = read(),y = read();
				int r = read();
				int dist = x[1] - y;
				int l = 1;
				if(dist > r)
				{
					print(b);
					putchar(' ');
					continue;
				}
				
				while(1)
				{
					int L = l-1,R = n;
					int id = l;
					while(L <= R)
					{
						int mid = (L+R)>>1;
						if(mx[mid] <= b)
						{
							id = mid; 
							L = mid+1;
						}
						else
							R = mid-1;
					}
					if(id == l-1)
					{
						break;
					}
					if(dist + x[min(id+1,n)] - x[l] > r)
					{
						for(int i = l;i<=id;++i)
						{
							b += a[i];
							dist += x[i+1] - x[i];
							if(dist > r)
								break;
						}
						break;
					}
					else
					{
						dist += x[min(id+1,n)] - x[l];
						b += sum[id] - sum[l-1];
						l = id+1;
					}
				}
				print(b);
				putchar(' ');
			}
			printf("\n");
		}
		return 0;
	} 
	while(T--)
	{
		int n = read(),q = read();
		for(int i = 1;i<=n;++i)
			a[i] = read();
		for(int i = 1;i<=n;++i)
			x[i] = read();
		while(q--)
		{
			int b = read(),y = read();
			int r = read();
			int now = lower_bound(x+1,x+1+n,y)-x;
			
			int dist = x[now] - y;
			if(y < x[1])
			{
				now = 1;
				dist = x[now] - y;
			}
			if(y > x[n])
			{
				print(b);
				putchar(' ');
				continue;
			}
			int op = 1;
			int L = now-1,R = now;
			if(dist > r)
			{
				print(b);
				putchar(' ');
				continue;
			}
			
			while(1)
			{
				if(op == 1)
				{
					bool flag = 1;
					while(now <= n)
					{
						if(a[now] <= b)
							b += a[now];
						else
						{
							op = 0;
							break;
						}
						
						if(now == n || dist+(x[now+1]-x[now]) > r)
						{
							flag = 0;
							break;
						}
						
						dist += x[now+1]-x[now];
						now++;
					}
					if(op == 0)
					{
						R = now;
						now = L;
						dist += x[R]-x[now];
						if(a[now] > b || dist > r)
							break;
					}
					if(!flag)
						break;
					if(now > n)
						break;
				}
				else
				{
					bool flag = 1;
					while(now >= 1)
					{
						if(a[now] <= b)
							b += a[now];
						else
						{
							op = 1;
							break;
						}
							
						if(now == 1 || dist+(x[now]-x[now-1]) > r)
						{
							flag = 0;
							break;
						}
						
						dist += x[now]-x[now-1];
						now--;
					}
					if(op == 1)
					{
						L = now;
						now = R;
						dist += x[now]-x[L];
						if(a[now] > b || dist > r)
							break;
					}
					if(!flag)
						break;
					if(now < 1)
						break;
				}
			}
			print(b);
			putchar(' ');
		}
		printf("\n");
	}
	return 0;
} 
