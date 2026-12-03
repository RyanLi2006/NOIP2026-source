#include<bits/stdc++.h>
using namespace std;
int n,q,c,t,x[500009],a[500009],nxt[32][500009],prv[32][500009],mxa;
int dir,cl,cr,zy;
long long b,s[500009],r;
void wt(long long f){
	if(f > 9)
		wt(f / 10);
	putchar(f % 10 + '0');
}
void rgt_walk(){//while the brave is way to right
	if(b >= mxa){//nothing can stop the man
		int fl = cr,fr = n + 1;
		while(fl + 1 < fr){
			int m = (fl + fr) >> 1;
			if(x[m] - x[cr] <= r)
				fl = m;
			else
				fr = m;
		}
		b += s[fl] - s[cr];
		cr = fl;
		r = 0;
	}
	else{
		int o = 63 - __builtin_clzll(b);
		if(nxt[o][cr] > n || x[nxt[o][cr]] - x[cr] > r){//nothing can stop the man
			int fl = cr,fr = n + 1;
			while(fl + 1 < fr){
				int m = (fl + fr) >> 1;
				if(x[m] - x[cr] <= r)
					fl = m;
				else
					fr = m;
			}
			b += s[fl] - s[cr];
			cr = fl;
			r = 0;
		}
		else{
			int fx = nxt[o][cr];
			r -= x[nxt[o][cr]] - x[cr];
			b += s[fx - 1] - s[cr];
			cr = fx - 1;
			if(b >= a[fx]){
				b += a[fx];
				cr = fx;
			} 
			else{
				dir = 1 - dir;
				r = max(0ll,r - (x[fx] - x[cl]));
			}
		}
	}
}
void lft_walk(){//while the brave is way to left
	if(b >= mxa){//nothing can stop the man
		int fl = 0,fr = cl;
		while(fl + 1 < fr){
			int m = (fl + fr) >> 1;
			if(x[cl] - x[m] <= r)
				fr = m;
			else
				fl = m;
		}
		b += s[cl - 1] - s[fr - 1];
		cl = fr;
		r = 0;
	}
	else{
		int o = 63 - __builtin_clzll(b);
		if(prv[o][cl] == 0 || x[cl] - x[prv[o][cl]] > r){//nothing can stop the man
			int fl = 0,fr = cl;
			while(fl + 1 < fr){
				int m = (fl + fr) >> 1;
				if(x[cl] - x[m] <= r)
					fr = m;
				else
					fl = m;
			}
			b += s[cl - 1] - s[fr - 1];
			cl = fr;
			r = 0;
		}
		else{
			int fx = prv[o][cl];
			r -=  x[cl] - x[fx];
			b += s[cl - 1] - s[fx];
			cl = fx + 1;
			if(b >= a[fx]){
				b += a[fx];
				cl = fx;
			} 
			else{
				dir = 1 - dir;
				r = max(0ll,r - (x[cr] - x[fx]));
			}
		}
	}
}
void chkmate(){
	int cl1 = 0,cr1 = 0,cl2 = 0,cr2 = 0;
	while(r > 0){
	//	printf("%lld %lld %d %d\n",b,r,cl,cr);
		dir ? lft_walk() : rgt_walk();
		if(cl == cl1 && cl == cl2 && cr == cr1 && cr == cr2)
			return;
		cl2 = cl1,cr2 = cr1,cl1 = cl,cr1 = cr;
	}
}
template<typename T>
void rd(T &fx){
	fx = 0;
	char fc = getchar();
	bool f = false;
	while(!isdigit(fc) && fc != '-')
		fc = getchar();
	if(fc == '-')
		f = true,fc = getchar();
	while(isdigit(fc))
		fx = fx * 10 - fc + '0',fc = getchar();
	if(!f)
		fx = -fx;
} 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	rd(t),rd(t);
	while(t--){
		rd(n),rd(q);
		mxa = 0;
		for(int i = 1; i <= n; i ++){
			rd(a[i]);
			s[i] = s[i - 1] + a[i];
			mxa = max(mxa,a[i]);
		}
		for(int i = 1; i <= n; i ++){
			rd(x[i]);
		}
		for(int i = 0; i <= 30; i ++){
			prv[i][1] = 0;
			for(int j = 2; j <= n; j ++){
				if(a[j - 1] <= (1 << i))
					prv[i][j] = prv[i][j - 1];
				else
					prv[i][j] = j - 1;
			}
			nxt[i][n] = n + 1;
			for(int j = n - 1; j >= 1; j --){
				if(a[j + 1] <= (1 << i))
					nxt[i][j] = nxt[i][j + 1];
				else
					nxt[i][j] = j + 1;
			}
		}
		for(int i = 1; i <= q; i ++){
			rd(b),rd(zy),rd(r);
			if(zy > x[n]){
				wt(b);
			}
			else{
				int nw = lower_bound(x + 1,x + n + 1,zy) - x;
				if(r < x[nw] - zy)
					wt(b);
				else if(b >= a[nw]){
					b += a[nw];
					r -= x[nw] - zy;
					dir = 0;
					cl = cr = nw;
					chkmate();
					wt(b);
				}
				else if(nw == 1 || b < a[nw - 1] || r < 2ll * x[nw] - zy - x[nw - 1]){
					wt(b);
				}
				else{
					b += a[nw - 1];
					r -= 2ll * x[nw] - zy - x[nw - 1];
					dir = 1;
					cl = cr = nw - 1;
					chkmate();
					wt(b);
				}
			}
			if(i == q)
				puts("");
			else
				putchar(' ');
		}
	}
	return 0;
}
