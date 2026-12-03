#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e5 + 10;
inline int read(){
	int f = 1,x = 0;
	char c = getchar();
	while(c != '-' && !('0' <= c && c <= '9'))
		c = getchar();
	if(c == '-')
		f = -1,c = getchar();
	while('0' <= c && c <= '9'){
		x = x * 10 + c - '0';
		c = getchar();
	}
	return x * f;
}
inline ll lread(){
	ll f = 1,x = 0;
	char c = getchar();
	while(c != '-' && !('0' <= c && c <= '9'))
		c = getchar();
	if(c == '-')
		f = -1,c = getchar();
	while('0' <= c && c <= '9'){
		x = x * 10 + c - '0';
		c = getchar();
	}
	return x * f;
}
inline void write(int x){
	if(x == 0){
		putchar('0');
		return;
	}
	if(x < 0){
		putchar('-');
		x = -x;
	}
	int l = 0;
	char y[50];
	while(x)
		y[++l] = x % 10 + '0',x /= 10;
	for(int i = l;i >= 1;i--)
		putchar(y[i]);
}
inline void lwrite(ll x){
	if(x == 0){
		putchar('0');
		return;
	}
	if(x < 0){
		putchar('-');
		x = -x;
	}
	int l = 0;
	char y[50];
	while(x)
		y[++l] = x % 10 + '0',x /= 10;
	for(int i = l;i >= 1;i--)
		putchar(y[i]);
}
int c,t;
int n,q;
int a[N],x[N],vis[N];
//map<pair<int,int>,int> mp;
map<pair<int,pair<ll,int> >,int> mp;
signed main(){
	int flags = 0;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c = read(),t = read();
	while(t--){
		n = read(),q = read();
		for(int i = 1;i <= n;i++)
			a[i] = read();
		for(int i = 1;i <= n;i++)
			x[i] = read();
		while(q--){
			mp.clear();
			memset(vis,0,sizeof(vis));
			ll b = read();
			int y = read(),d = 1;
			ll r = lread();
			if(y > x[n] || (y < x[1] && b < a[1])){
				lwrite(b);
				putchar(' ');
				continue;
			}
			int now = lower_bound(x+1,x+n+1,y)-x;
			r -= abs(x[now] - y);
			if(r < 0){
				lwrite(b);
				putchar(' ');
				continue;
			}
//			pair<int,int> pii;
//			pii.first = now,pii.second = b;
			pair<int,pair<ll,int> > pii;
			pii.first = now,pii.second.first = b,pii.second.second = 0;
			while(r >= 0){
				if(mp[pii])
					break;
				mp[pii] = 1;
				if(!vis[now]){
					if(b >= a[now])
						b += a[now],vis[now] = 1;
					else
						d = -d;
				}
				now += d;
				if(now < 1 || now > n || r < abs(x[now] - x[now-d]))
					break;
				r -= abs(x[now] - x[now-d]);
//				pii.first = now,pii.second = b;
				pii.first = now,pii.second.first = b,pii.second.second = vis[now];
			}
			lwrite(b);
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
