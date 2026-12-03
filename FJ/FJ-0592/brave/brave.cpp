#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
namespace FastIO
{
	const int S = 1 << 21;
	char ibuf[S],*p1 = ibuf,*p2 = ibuf,obuf[S],*op = obuf;
	inline char gc()
	{
		if(p1 == p2)
		{
			p2 = (p1 = ibuf) + fread(ibuf,1,S,stdin);
			if(p1 == p2) return EOF;
		}
		return *p1++;
	}
	inline ll read()
	{
		ll x = 0,f = 1; char c = gc();
		while(c < '0' || c > '9') f = c == '-'? -1 : f,c = gc();
		while(c >= '0' && c <= '9') x = (x << 1ll) + (x << 3ll) + (c ^ 48),c = gc();
		return x * f;
	}
	inline void putch(const char &c)
	{
		if(op == obuf + S) fwrite(obuf,1,S,stdout),op = obuf;
		*op++ = c;
	}
	inline void flush() { fwrite(obuf,1,op - obuf,stdout); }
	inline void write(ll x)
	{
		static int st[65]; int top = 0;
		do st[++top] = x % 10,x /= 10; while(x);
		while(top) putch(st[top--] ^ 48);
	}
	inline void write(ll x,char ch)
	{
		static int st[65]; int top = 0;
		do st[++top] = x % 10ll,x /= 10ll; while(x);
		while(top) putch(st[top--] ^ 48); putch(ch);
	}
}
using FastIO::read; using FastIO::write;

const int N = 5e5 + 5,K = 22;

int n,q; ll x[N],a[N],v1[N],v2[N],s[N];
ll st1[K][N],st2[K][N]; int LOG2[N];
inline ll stquery1(int l,int r)
{
	int k = LOG2[r - l + 1];
	return max(st1[k][l],st1[k][r - (1 << k) + 1]);
}
inline int getid1(int l,int r,ll v)
{
	int L = l;
	while(l < r)
	{
		int mid = (l + r + 1) >> 1;
		if(stquery1(L,mid) <= v) l = mid;
		else r = mid - 1;
	}
	return l;
}
inline ll stquery2(int l,int r)
{
	int k = LOG2[r - l + 1];
	return max(st2[k][l],st2[k][r - (1 << k) + 1]);
}
inline int getid2(int l,int r,ll v)
{
	int R = r;
	while(l < r)
	{
		int mid = (l + r) >> 1;
		if(stquery2(mid,R) <= v) r = mid;
		else l = mid + 1;
	}
	return l;
}

void solve()
{
	n = read(),q = read();
	for(int i = 1; i <= n; i++) a[i] = read(),s[i] = s[i - 1] + a[i];
	for(int i = 1; i <= n; i++) x[i] = read();
	for(int i = 2; i <= n; i++) LOG2[i] = LOG2[i >> 1] + 1;
	
	for(ll i = 1,sum = 0; i <= n; i++) v1[i] = a[i] - sum,sum += a[i];
	for(ll i = 1; i <= n; i++) v2[i] = a[i] + s[i];
	for(int i = 1; i <= n; i++) st1[0][i] = v1[i];
	for(int k = 1; (1ll << k) <= n; k++)
		for(int i = 1; i + (1 << k) - 1 <= n; i++)
			st1[k][i] = max(st1[k - 1][i],st1[k - 1][i + (1 << (k - 1))]);
	for(int i = 1; i <= n; i++) st2[0][i] = v2[i];
	for(int k = 1; (1ll << k) <= n; k++)
		for(int i = 1; i + (1 << k) - 1 <= n; i++)
			st2[k][i] = max(st2[k - 1][i],st2[k - 1][i + (1 << (k - 1))]);
	
	ll b,y,lim;
	while(q--)
	{
		b = read(),y = read(),lim = read();
		int id = lower_bound(x + 1,x + n + 1,y) - x;
		if(id == n + 1) { if(q) write(b,' '); else write(b); continue; }
		int pos = 1,r = id,l = id - 1,flag = 1;
		while(1)
		{
			if(pos == 1)
			{
				if(r > n || lim < x[r] - y) break;
				if(b < a[r]) { if(flag) { lim -= x[r] - y,y = x[r],pos ^= 1,flag = 0; continue; } else break; }
				int p1 = getid1(r,n,b - s[r - 1]);
				int p2 = upper_bound(x + 1,x + n + 1,lim + y) - x - 1;
				int p = min(p1,p2);
				lim -= x[p] - y,y = x[p],b += s[p] - s[r - 1],r = p + 1;
				if(r <= n) lim = max(lim - 2ll * (x[r] - x[r - 1]),0ll);
				if(r > n) break;
			}
			else
			{
				if(l < 1 || lim < y - x[l]) break;
				if(b < a[l]) break;
				int p1 = getid2(1,l,b + s[l]);
				int p2 = lower_bound(x + 1,x + n + 1,y - lim) - x;
				int p = max(p1,p2);
				lim -= y - x[p],y = x[p],b += s[l] - s[p - 1],l = p - 1;
				if(l) lim = max(lim - 2ll * (x[l + 1] - x[l]),0ll);
				if(l < 1) break;
			}
			pos ^= 1,flag = 0;
		}
		if(q) write(b,' '); else write(b);
	}
	FastIO::putch('\n');
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c = read(),T = read(); while(T--) solve();
	FastIO::flush();
	return 0;
}
