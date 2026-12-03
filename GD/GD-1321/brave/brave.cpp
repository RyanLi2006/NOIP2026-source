#include<bits/stdc++.h>
using namespace std;
#define ll long long
char c;int fx;
inline void read(int &n)
{
	fx = 1;
	c = getchar();
	while((c < '0' || c > '9') && c != '-') c = getchar();
	if(c == '-'){fx = -1;n = 0;}
	else n = c ^ 48;
	c = getchar();
	while(c >= '0' && c <= '9')
	{
		n = (n << 3) + (n << 1) + (c ^ 48);
		c = getchar();
	}
	if(fx == -1) n = -n;
	return;
}
inline void readll(ll &n)
{
	fx = 1;
	c = getchar();
	while((c < '0' || c > '9') && c != '-') c = getchar();
	if(c == '-'){fx = -1;n = 0;}
	else n = c ^ 48;
	c = getchar();
	while(c >= '0' && c <= '9')
	{
		n = (n << 3) + (n << 1) + (c ^ 48);
		c = getchar();
	}
	if(fx == -1) n = -n;
	return;
}
short print_a[40];int print_cnt;
void print(ll n)
{
	if(n == 0){putchar('0');return;}
	print_cnt = 0;
	while(n)
	{
		print_a[++print_cnt] = n % 10;
		n /= 10;
	}
	while(print_cnt){putchar(print_a[print_cnt--] | 48);}
	return;
}
const int N = 5e5 + 5;//n求和<=6e5,q求和<=6e5,n,q<=5e5 
int n,q;
int a[N],x[N];
int y;ll b,r;
bool t;
int lx[N],rx[N],nxt;
bool vis[N];
int find_l,find_r,find_ans,find_mid;
int findnxtr(int pl)
{
	find_l = 1;find_r = n;find_ans = 0;
	while(find_l <= find_r)
	{
		find_mid = (find_l + find_r) >> 1;
		if(x[find_mid] > pl)
		{
			find_ans = find_mid;
			find_r = find_mid - 1;
		}
		else
		{
			find_l = find_mid + 1;
		}
	}
	return find_ans;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,ttcc;
	read(c);read(ttcc);//ttcc<=1e5
	while(ttcc--)
	{
read(n);read(q);
for(int i = 1; i <= n; i++) read(a[i]);
for(int i = 1; i <= n; i++) read(x[i]);
//	print(q);putchar('\n');
while(q--)
{
//		print(q);puts("A\n");
//		cout<<n<<' '<<q<<"AAVVXX\n";
	readll(b);read(y);readll(r);
	t = 1;
	for(int i = 1; i <= n; i++)
	{
		lx[i] = i - 1;rx[i] = i + 1;
	}
	rx[n] = 0;
	memset(vis,0,sizeof(vis));
	//
	nxt = findnxtr(y);
//		cout<<y<<' '<<nxt<<'\n';
	while(nxt >= 1 && nxt <= n && r >= abs(x[nxt] - y))
	{
//			cout<<r<<' '<<b<<' '<<nxt<<'\n';
		r -= abs(x[nxt] - y);y = x[nxt];
		if(vis[nxt] && b < a[nxt]) break;
		vis[nxt] = 1;
		if(b >= a[nxt])
		{
			b += a[nxt];
			rx[lx[nxt]] = rx[nxt];
			lx[rx[nxt]] = lx[nxt];
			if(t == 1)
				nxt = rx[nxt];
			else
				nxt = lx[nxt];
		}
		else
		{
			t = !t;
			if(t == 1)
				nxt = rx[nxt];
			else
				nxt = lx[nxt];
		}
	}
//		cout<<b<<' ';
	print(b);putchar(' ');
}
putchar('\n');
	}
	return 0;
}
/*
#include<bits/stdc++.h>
using namespace std;
#define ll long long
char c;int fx;
inline void read(int &n)
{
	fx = 1;
	c = getchar();
	while((c < '0' || c > '9') && c != '-') c = getchar();
	if(c == '-'){fx = -1;n = 0;}
	else n = c ^ 48;
	c = getchar();
	while(c >= '0' && c <= '9')
	{
		n = (n << 3) + (n << 1) + (c ^ 48);
		c = getchar();
	}
	if(fx == -1) n = -n;
	return;
}
inline void readll(ll &n)
{
	fx = 1;
	c = getchar();
	while((c < '0' || c > '9') && c != '-') c = getchar();
	if(c == '-'){fx = -1;n = 0;}
	else n = c ^ 48;
	c = getchar();
	while(c >= '0' && c <= '9')
	{
		n = (n << 3) + (n << 1) + (c ^ 48);
		c = getchar();
	}
	if(fx == -1) n = -n;
	return;
}
short print_a[40];int print_cnt;
void print(ll n)
{
	if(n == 0){putchar('0');return;}
	print_cnt = 0;
	while(n)
	{
		print_a[++print_cnt] = n % 10;
		n /= 10;
	}
	while(print_cnt){putchar(print_a[print_cnt--] | 48);}
	return;
}
const int N = 5e5 + 5;//n求和<=6e5,q求和<=6e5,n,q<=5e5
const int LON = 18 + 3;
int LN[N],PW[30];
int n,q;
int a[N],x[N];
int y;ll b,r;
bool t;
int lx[N],rx[N];
ll f[N][LON],g[N][LON];
int findnxtr(int pl)
{
	static int find_l,find_r,find_ans,find_mid;
	find_l = 1;find_r = n;find_ans = 0;
	while(find_l <= find_r)
	{
		find_mid = (find_l + find_r) >> 1;
		if(x[find_mid] > pl)
		{
			find_ans = find_mid;
			find_r = find_mid - 1;
		}
		else
		{
			find_l = find_mid + 1;
		}
	}
	return find_ans;
}
void init()
{
	static int i,j;
	a[0] = 0;
	for(i = 1; i <= n; i++)
	{
		for(j = 0; j <= LN[n]; j++)
		{
			f[i][j] = g[i][j] = 1e18;
		}
	}
	for(i = 2; i <= n; i++) a[i] += a[i - 1];
	for(i = 1; i <= n; i++) f[i][0] = a[i] - a[i - 1];
	for(i = n - 1; i; i--)
	{
		for(j = 1; j <= LN[n - i + 1]; j++)
		{
			f[i][j] = max(a[i + PW[j - 1] - 1] - a[i - 1] + 
			f[i][j - 1],f[i + PW[j - 1]][j - 1]) - 
			(a[i + PW[j - 1] - 1] - a[i - 1]);
		}
	}
	for(i = 1; i <= n; i++) g[i][0] = a[i] - a[i - 1];
	for(i = 2; i <= n; i++)
	{
		for(j = 1; PW[j] <= i; j++)
		{
			g[i][j] = max(a[i] - a[i - PW[j - 1]] + 
			g[i][j - 1],g[i - PW[j - 1]][j - 1]) - 
			(a[i] - a[i - PW[j - 1]]);
		}
	}
	return;
}
int findf(int pl,int xx,int t)//O(logn)
{
	static int find_l,find_r,find_ans,find_mid;
	if(f[pl][0] > xx || x[pl + 1] - x[pl] > t) return pl - 1;
	if(pl == n) return n;
	find_l = 1;find_r = LN[n - pl];find_ans = 0;
	while(find_l <= find_r)
	{
		find_mid = (find_l + find_r) >> 1;
		if(f[pl][find_mid] <= xx && 
		x[pl + PW[find_mid]] - x[pl] <= t)
		{
			find_ans = find_mid;
			find_r = find_mid - 1;
		}
		else
		{
			find_l = find_mid + 1;
		}
	}
	t -= x[pl + PW[find_ans]] - x[pl];
	xx += a[pl + PW[find_ans] - 1] - a[pl - 1];
	pl += PW[find_ans];
	while(find_ans--)
	{
		if(f[pl][find_ans] <= xx && 
		t >= x[pl + PW[find_ans]] - x[pl])
		{
			t -= x[pl + PW[find_ans]] - x[pl];
			xx += a[pl + PW[find_ans] - 1] - a[pl - 1];
			pl += PW[find_ans];
		}
	}
	return pl;
}
int findg(int pl,int xx,int t)//O(logn)
{
	static int find_l,find_r,find_ans,find_mid;
	if(g[pl][0] > xx || x[pl] - x[pl - 1] > t) return pl + 1;
	if(pl == 1) return 1;
	find_l = 1;find_r = LN[pl - 1];find_ans = 0;
	while(find_l <= find_r)
	{
		find_mid = (find_l + find_r) >> 1;
		if(g[pl][find_mid] <= xx && 
		x[pl] - x[pl - PW[find_mid]] <= t)
		{
			find_ans = find_mid;
			find_r = find_mid - 1;
		}
		else
		{
			find_l = find_mid + 1;
		}
	}
	t -= x[pl] - x[pl - PW[find_ans]];
	xx += a[pl] - a[pl - PW[find_ans]];
	pl -= PW[find_ans];
	while(find_ans--)
	{
//		printf("%d %d %d g\n",pl,xx,t);
		if(g[pl][find_ans] <= xx && 
		t >= x[pl] - x[pl - PW[find_ans] - 1])
		{
			t -= x[pl] - x[pl - PW[find_ans]];
			xx += a[pl] - a[pl - PW[find_ans]];
			pl -= PW[find_ans];
		}
	}
	return pl;
}
void solve()
{
	read(n);read(q);
	static int i,y;
	static ll b,t;
	static int nxt1,nxt2,l,r;
	static bool fgf = 1;
	for(i = 1; i <= n; i++) read(a[i]);
	for(i = 1; i <= n; i++) read(x[i]);
	init();
//	puts("//");
//	for(i = 1; i <= n; i++)
//	{
//		cout<<i<<'F';
//		for(int j = 0; j <= 2; j++)
//		{
//			cout<<f[i][j]<<' ';
//		}
//		cout<<'\n';
//	}
//	for(i = 1; i <= n; i++)
//	{
//		cout<<i<<'G';
//		for(int j = 0; j <= 2; j++)
//		{
//			cout<<g[i][j]<<' ';
//		}
//		cout<<'\n';
//	}
//	puts("\\\\");
	static bool f = 1;
	while(q--)
	{
		readll(b);read(y);readll(t);
		nxt1 = findnxtr(y);f = 1;
		if(nxt1 == 0)
		{
			print(b);putchar(' ');continue;
		}
		fgf = 0;
		nxt2 = findf(nxt1,b,t);
		l = nxt1 - 1;r = nxt2 + 1;
		while(nxt1 != 0)
		{
//			cout<<b<<' '<<y<<' '<<t<<' '
//			<<nxt1<<' '<<nxt2<<' '<<f<<'\n';
			if(f)
			{
				if(fgf && nxt2 == nxt1 - 1) break;
//				puts("hf1");
				if(nxt2 == nxt1 - 1)
				{
					f = !f;
					t -= a[nxt1 + 1] - y;y = a[nxt1 + 1];
					nxt1 = l;nxt2 = findg(nxt1,y,t);
					fgf = 1;
					continue;
				}
				t -= x[nxt2] - y;
				if(t < 0) b += a[nxt2 - 1] - a[nxt1 - 1];
				else b += a[nxt2] - a[nxt1 - 1];
				if(t < x[nxt2 + 1] - x[nxt2]) break;
//				puts("hf2");
				t -= x[nxt2 + 1] - x[nxt2];
				y = x[nxt2 + 1];r = nxt2 + 1;
				nxt1 = l;nxt2 = findg(nxt1,y,t);
			}
			else
			{
				if(fgf && nxt2 == nxt1 + 1) break;
//				puts("hg1");
				if(t < 0) b += a[nxt1 - 1] - a[nxt2 - 1];
				else b += a[nxt1] - a[nxt2 - 1];
				if(t < x[nxt2] - x[nxt2 - 1]) break;
//				puts("hg2");
				t -= x[nxt2] - x[nxt2 - 1];
				y = x[nxt2 - 1];l = nxt2 - 1;
				nxt1 = r;nxt2 = findf(nxt1,y,t);
			}
			f = !f;
			fgf = 1;
		}
//		putchar(';');
		print(b);putchar(' ');
	}
	putchar('\n');
	return;
}
int main(){
	freopen("brave1.in","r",stdin);
//	freopen("brave.out","w",stdout);
	PW[0] = 1;
	PW[1] = 2;
	for(int i = 2; i <= 16; i++)
	{
		PW[i] = PW[i - 1] << 1;
	}
	LN[1] = 0;
	for(int i = 1,j; i <= 14; i++)
	{
		for(j = PW[i]; j < PW[i + 1]; j++)
		{
			LN[j] = i; 
		}
	}
	for(int i = PW[15]; i <= 50000; i++)
	{
		LN[i] = 15;
	}
	int c,t;
	read(c);read(t);
	while(t--) solve();
	return 0;
}

*/ 
