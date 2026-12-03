#include <bits/stdc++.h>
using namespace std;

const long long N = 550005 , inf = 1e9 + 7;
long long c , T , n , q , a[N] , x[N] , num , pos , tim;

long long read()
{
	char ch = getchar(); long long f = 1 , res = 0;
	while(ch < '0' || ch > '9') {if(ch == '-') f = -1; ch = getchar();}
	while(ch >= '0' && ch <= '9') res = res * 10 + (ch - '0') , ch = getchar();
	return f * res;
}

void print(long long x)
{
	if(!x) {putchar('0'); return;}
	if(x < 0) putchar('-') , x = -x;
	if(x < 10) {putchar('0' + x); return;}
	print(x / 10); putchar('0' + x % 10);
}

struct node
{
	long long sum , tim , lim1 , lim2 , ls , rs;
};
node p[N << 1]; long long cnt = 0;

struct point {long long ed , sum , tim;};

long long build(long long l , long long r)
{
	long long now = ++cnt;
	if(l == r) {p[now].lim1 = p[now].lim2 = p[now].sum = a[l] , p[now].tim = p[now].ls = p[now].rs = 0; return now;}
	long long mid = l + r >> 1;
	p[now].ls = build(l , mid) , p[now].rs = build(mid + 1 , r);
	p[now].lim1 = max(p[p[now].ls].lim1 , p[p[now].rs].lim1 - p[p[now].ls].sum);
	p[now].lim2 = max(p[p[now].rs].lim2 , p[p[now].ls].lim2 - p[p[now].rs].sum);
	p[now].sum = p[p[now].ls].sum + p[p[now].rs].sum;
	p[now].tim = p[p[now].ls].tim + (x[mid + 1] - x[mid]) + p[p[now].rs].tim;
	return now;
}

point query(long long now , long long l , long long r , long long pos , long long f , long long num , long long tim)
{
	point ll , rr , res;
	if(f == 1)
	{
		if(pos <= l && num >= p[now].lim1 && tim >= x[r] - x[l]) {res.ed = r , res.tim = x[r] - x[l] , res.sum = p[now].sum; return res;}
		long long mid = l + r >> 1;
		if(pos > mid) return query(p[now].rs , mid + 1 , r , pos , f , num , tim);
		res = ll = query(p[now].ls , l , mid , pos , f , num , tim); tim -= ll.tim;
		if(ll.ed == mid && tim >= x[mid + 1] - x[mid])
			tim -= x[mid + 1] - x[mid],
			rr = query(p[now].rs , mid + 1 , r , pos , f , num + res.sum , tim),
			res.sum += rr.sum , res.ed = rr.ed , res.tim += rr.tim;
		return res;
	}
	else
	{
		if(pos >= r && num >= p[now].lim2 && tim >= x[r] - x[l]) {res.ed = l , res.tim = x[r] - x[l] , res.sum = p[now].sum; return res;}
		long long mid = l + r >> 1;
		if(pos <= mid) return query(p[now].ls , l , mid , pos , f , num , tim);
		res = rr = query(p[now].rs , mid + 1 , r , pos , f , num , tim); tim -= rr.tim;
		if(rr.ed == mid + 1 && tim >= x[mid + 1] - x[mid])
			tim -= x[mid + 1] - x[mid],
			ll = query(p[now].ls , l , mid , pos , f , num + res.sum , tim),
			res.sum += ll.sum , res.ed = ll.ed , res.tim += ll.tim;
		return res;
	}
}

long long find(long long pos)
{
	long long l = 1 , r = n , mid;
	while(l < r)
	{
		mid = l + r >> 1;
		if(x[mid] < pos) l = mid + 1;
		else r = mid;
	}
	return l;
}

signed main()
{
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	c = read() , T = read();
	long long rt , l , r , f;
	point res;
	while(T--)
	{
		n = read() , q = read();
		for(long long i = 1 ; i <= n ; i++) a[i] = read(); a[0] = a[n + 1] = inf;
		for(long long i = 1 ; i <= n ; i++) x[i] = read();
		cnt = 0; rt = build(1 , n);
		while(q--)
		{
			num = read() , pos = read() , tim = read();
			if(pos > x[n]) {print(num) , putchar((q ? ' ' : '\n')); continue;}
			r = find(pos) , l = r - 1 , f = 1;
			while(tim > 0)
			{
				if((a[r] > num && a[l] > num) || tim < (f == 1 ? x[r] - pos : pos - x[l])) break;
				tim -= (f == 1 ? x[r] - pos : pos - x[l]);
				if((f == 1 ? a[r] > num : a[l] > num)) {pos = (f == 1 ? x[r] : x[l]); f *= -1; continue;}
				res = query(rt , 1 , n , (f == 1 ? r : l) , f , num , tim);
				tim -= res.tim; num += res.sum;
				if((f == 1 ? res.ed == n : res.ed == 1)) break;
				if(f == 1) r = res.ed + 1 , tim -= x[r] - x[r - 1] , pos = x[r];
				else l = res.ed - 1 , tim -= x[l + 1] - x[l] , pos = x[l];
				f *= -1;
				if(l < 1 || r > n) break;
			}
			print(num) , putchar((q ? ' ' : '\n'));
		}
	}
	return 0;
}
