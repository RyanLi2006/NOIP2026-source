#include<bits/stdc++.h>
#define ll long long
#define pll pair<ll,ll> 
#define ull unsigned ll
#define il inline
using namespace std;

il ll read(){
	ll res = 0, f = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9'){
		if(ch == '-') f *= -1;
		ch = getchar();
	}
	while('0' <= ch && ch <= '9'){
		res = (res<<3)+(res<<1) + (ch^48);
		ch = getchar();
	}
	return res*f;
}
il void out(ll x){
	if(x<0) putchar('-'), x = -x;
	if(x<10) putchar(x^48);
	else out(x/10), putchar((x%10)^48);
}
bool mst;

ll c,t, n,q,a[500100],x[500100];
ll sa[500100];
ll cur[500100], st[25][500100];
void init_st(){
	for(int i=1;i<=n;++i){
		st[0][i] = cur[i];
	}
	for(int i=1;i<=21;++i){
		for(int l=1;l+(1<<(i-1))<=n;++l){
			int r = l+(1<<(i-1));
			st[i][l] = max(st[i-1][l], st[i-1][r]);
		}
	}
}
il ll gmax(ll l,ll r){
	ll lg = __lg(r-l+1);
	return max(st[lg][l], st[lg][r-(1<<lg)+1]);
}

bool med;
int main(){
//	cerr<<abs(&mst-&med) / 1024.0/1024<<" MB\n";
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	c = read(), t = read();
	while(t--){
		n = read(), q = read();
		for(int i=1;i<=n;++i){
			a[i] = read();
			sa[i] = sa[i-1]+a[i];
			cur[i] = a[i]-sa[i-1];
		}
		for(int i=1;i<=n;++i){
			cin>>x[i];
		}
		
		if(15 <= c && c <= 17) init_st();
		
		for(ll b,y,r,i=1;i<=q;++i){
			b = read(), y = read(), r = read();
			
			if(15 <= c && c <= 17){
				ll L = 1, R = n;
				while(L<R){
					ll mid = (L+R) >> 1;
					if(gmax(1,mid) > b){
						R = mid;
					}else{
						L = mid+1;
					}
				}
				ll pos = (gmax(1,L) > b ? L : n+1);
				L = 1, R = n;
				while(L<R){
					ll mid = (L+R+1) >> 1;
					if(x[mid]-y <= r){
						L = mid;
					}else{
						R = mid-1;
					}
				}
				L = (x[L]-y <= r ? L : 0);
				pos = min(pos-1, L);
				
				out(b+sa[pos]);
				if(i != q) putchar(' ');
				
				continue;
			}
			
			ll nxt = lower_bound(x+1,x+1+n, y)-x;		//能到的第一个位置
//			cout<<"#"<<nxt<<' ';
			bool op = 1;		//0-l, 1-r
			ll L = -1, R = -1;
			
			if(nxt > n || nxt < 1){
				out(b);
				if(i != q) putchar(' ');
				continue;
			}
			r -= x[nxt]-y;
			y = x[nxt];
			if(r<0){
				out(b);
				if(i != q) putchar(' ');
				continue;
			}
			
			if(b >= a[nxt]){
				b += a[nxt];
				L = R = nxt;
				++nxt;
			}else{
				op ^= 1;
				--nxt;
			}
			
			if(L == -1){
				if(nxt > n || nxt < 1){
					out(b);
					if(i != q) putchar(' ');
					continue;
				}
				r -= y-x[nxt];
				y = x[nxt];
				if(r<0){
					out(b);
					if(i != q) putchar(' ');
					continue;
				}
				
				if(b >= a[nxt]){
					b += a[nxt];
					L = R = nxt;
					--nxt;
				}else{
					op ^= 1;
					++nxt;
				}
			}
			
			if(L == -1){
				out(b);
				if(i != q) putchar(' ');
				continue;
			}
			
			ll cnt = 0, lst_L = -1, lst_R = -1;
			while(r>=0){
				if(nxt > n || nxt < 1) break;		//超出边界，不会回来 
				
				r -= abs(y-x[nxt]);
				y = x[nxt];
				if(r<0) break;
				
				if(b >= a[nxt]){
					b += a[nxt];
					if(op == 1){
						R = nxt;
						++nxt;
					}else{
						L = nxt;
						--nxt;
					}
					cnt = 0;
				}else{
					++cnt;
					if(cnt == 1){
						lst_L = L, lst_R = R;
					}else if(cnt > 3){
						if(lst_L == L && lst_R == R) break;
					}
					
					if(op == 1){
						r -= y-x[L];
						y = x[L];
						nxt = L-1;
					}else{
						r -= x[R]-y;
						y = x[R];
						nxt = R+1;
					}
					op ^= 1;
				}
			}
			
			out(b);
			if(i != q) putchar(' ');
		}
		
		putchar('\n');
	}
	
	return 0;
}
