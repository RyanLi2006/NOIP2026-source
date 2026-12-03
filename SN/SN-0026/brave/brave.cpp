#include<bits/stdc++.h>
#define _eggy_ using
#define _party_ namespace
#define sf scanf
#define pf printf
_eggy_ _party_ std; _party_ llamn{ _party_{

#define ll long long
#define un unsigned
#define ull un ll

int n,m,i,j,k,t0,t1,t2,t3,t4,t5,t6,t7,t8,t9,t10,t11,t12,t13,t14,t15,t16,t17,t18,t19,t20,t21,t22,t23,t24,t25,t26,t27,t28,t29,t30;

#define buf_sz 1000000
char buf[buf_sz]; char *p1 = buf,*p2 = buf;
#define gc() ((p1 == p2) ? \
    p2 = (p1 = buf) + fread(buf,1,buf_sz,stdin), *(p1++): *(p1++))
int rdi()
{
	int x = 0, f = 1; char c = gc();
	while (c < '0' || c > '9')
	{
		f -= (c == '-') * 2;
		c = gc();
	}
	while (c >= '0' && c <= '9')
	{
		(x *= 10) += (c ^ '0');
		c = gc();
	}return x * f;
}int rd()
{
	int x = 0; char c = gc();
	while (c < '0' || c > '9') c = gc();
	while (c >= '0' && c <= '9')
		(x *= 10) += (c ^ '0'), c = gc();
	return x;
}ll rdl()
{
	ll x = 0; char c = gc();
	while (c < '0' || c > '9') c = gc();
	while (c >= '0' && c <= '9')
		(x *= 10) += (c ^ '0'), c = gc();
	return x;
}

int C,_,l,r,a[500100],x[500100];
int st[20][500100];
ll sum[500100];
int ask(int l, int r)
{
	int t3 = __lg(r-l+1);
	return max(st[t3][l],st[t3][r-(1<<t3)+1]);
}ll b; int w; ll t; bool fx; // 1为向右 
//int f[50];

int fnxt(int l, ll v) // 查找a[l,n]中第一个 > v 的数 
{
	int r = n,mid,ans;
	while (l <= r)
	{
		mid = (l+r) >> 1;
		if (ask(l,mid) > v) ans = mid, r = mid-1;
		else l = mid+1;
	}return ans;
}int fprv(int r, ll v) // 查找a[1,r]中最后一个 > v 的数 
{
	int l = 1,mid,ans;
	while (l <= r)
	{
		mid = (l+r) >> 1;
		if (ask(mid,r) > v) ans = mid, l = mid+1;
		else r = mid-1;
	}return ans;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	/*
	f[0] = f[1] = 1;
	for (i = 2; i <= 40; i++)
	{
		f[i] = f[i-1] + f[i-2];
		if (f[i] > 500000) 
		{
			pf("%d",i);
			break;
		}
	}*/
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	C = rd(), _ = rd(); while (_--)
	{
		n = rd(), m = rd();
		for (i = 1; i <= n; i++) st[0][i] = a[i] = rd(), sum[i] = sum[i-1] + a[i];
		for (i = 1; (1 << i) <= n; i++)
			for (j = 1; j <= (n-(1<<i)+1); j++)
				st[i][j] = max(st[i-1][j],st[i-1][j+(1<<i>>1)]);
		for (i = 1; i <= n; i++) x[i] = rdi();
		while (m--)
		{
			b = rd(), w = rdi(), t = rdl(); // 攻击力，位置，时长 
			i = lower_bound(x+1,x+n+1,w) - x;
			t -= x[i] - w, r = w = i, l = i-1;
			if (t < 0 || i > n); else
			{
				fx = (a[r] <= b); 
				while (min(a[l],a[r]) <= b) // 保证前面最少吃掉一个 
				{
					if (fx)
					{
						if (r > n) break; // 前面没有 
						if (ask(r,n) <= b) // 前面能全吃掉 
						{
							if (x[n] <= t + x[w]) // 能走到 n 
							{
								b += sum[n] - sum[r-1];
								break;
							}i = upper_bound(x+r,x+n+1,t+x[w]) - x; // 走不到 i 
							if (i > r) b += sum[i-1] - sum[r-1]; 
							break;
						}i = fnxt(r,b);
						if (x[i] > t + x[w]) // 走不到 i  
						{
							i = upper_bound(x+r,x+n+1,t+x[w]) - x;
							if (i > r) b += sum[i-1] - sum[r-1]; 
							break;
						}b += sum[i-1] - sum[r-1];
						t -= x[i] - x[w], w = r = i;
						if (a[r] > b) fx ^= 1;
					}else
					{
						if (l < 1) break; 
						if (ask(1,l) <= b) 
						{
							if (x[1] >= x[w] - t) // 能走到 1
							{
								b += sum[l];
								break;
							}i = lower_bound(x+1,x+n+1,x[w]-t) - x-1; // 走不到 i 
							if (i < l) b += sum[l] - sum[i]; 
							break;
						}i = fprv(l,b);
						if (x[i] < x[w] - t) // 走不到 i  
						{
							i = lower_bound(x+1,x+r+1,x[w]-t) - x-1;
							if (i < l) b += sum[l] - sum[i]; 
							break;
						}b += sum[l] - sum[i];
						t -= x[w] - x[i], w = l = i;
						if (a[l] > b) fx ^= 1;
					}//cerr << w << ' ' << b << ' '<< fx << ' ' << l << ' ' << r << ' ' << fnxt(r,n) << '\n';
				}
			}cout << b << " \n"[!m]; //  
		}//cout << '\n';
	}
	return 0;
}
}} signed main() {return llamn::main();}

/*
luogu 1038651 llamn
答案只与击败哪些魔物有关；被击败的魔物一定是一个连续区间
如果两边都打不过的话直接宣告结束
考虑如何卡掉O(nq)暴力
st = 1
... 8 3 1 st 2 5 13 ... 
卡不掉！最差的情况下攻击力也得fib增长
也就是说，如果不被困死在两个强大魔物中间的话，最多转向fib_log(n)次
那么可不可以用“多次同向”来卡？
st 1 2 3 5 8 
也是不行的，也就是说上面的nq暴力实际上是 O(q fiblog n log n) 
fib_log(5e5) = 27

现在我们需要优化“找到第一个打不死的”的方法。
二分将会是 log 的，双log跑不过，吗？
（os: 目前保底有88分） 
：避开某三个字母的变量名
二分的时候还要查一次ST表，这增大了常数
相信三个字母的机子和数据弱度！ 

10:52 双 log AC 样例1 

0 2
6 6
1 1 1 1 1 1
-6 -4 -2 0 2 4
1 16499763 1
1 16499763 1
1 16499763 2
1 16499763 1000
1 16499763 1000
2 16499763 1000
6 6
1 8 30 1 1 1
-6 -4 -2 0 2 4
28 -5 6
28 -5 7
28 -5 8
27 -5 1000
28 -5 1000
29 -5 1000
9x-7 x = 57

0 1
6 6
1 8 30 1 1 1
-6 -4 -2 0 2 4
28 -5 6
28 -5 7
28 -5 8
27 -5 1000
28 -5 1000
29 -5 1000
大样例9  0.48s
大样例10 0.9489s，会赢吗？
11:10 AC 前7个，后面的因为fc太慢了懒得等了
 
*/
