#include <bits/stdc++.h>
using namespace std;
#define int long long
#define LL long long
typedef pair<int, int> PII;

//char gc(){return getchar(); }
inline LL readl(){
	LL x = 0, s = 1;
//	scanf("%lld", &x); return x;
	char c = getchar();
	while(c < '0' || c > '9')s = c == '-' ? -1 : s, c = getchar();
	while('0' <= c && c <= '9')x = (x << 1ll) + (x << 3ll) + (c ^ 48ll), c = getchar();
	return x * s;
} 

inline int read(){
	int x = 0, s = 1;
//	scanf("%lld", &x); return x;
	char c = getchar();
	while(c < '0' || c > '9')s = c == '-' ? -1 : s, c = getchar();
	while('0' <= c && c <= '9')x = (x << 1) + (x << 3) + (c ^ 48), c = getchar();
	return x * s;
} 


inline void write(LL x){
	if(x == 0){putchar('0'); return ; }
	if(x / 10 > 0)write(x / 10ll);
	putchar('0' + x % 10ll);
}

const int N = 5e5 + 100;
const int V = 1e15 + 2e9;

signed n, q;
LL a[N], b[N];


inline int mmax(int x, int y){
	if(x > y)return x;
	else return y;
}
inline int mmin(int x, int y){
	if(x < y)return x;
	else return y;
}

LL su[N];
const int C = 25;
struct ST{
	signed mx[N][C], lg2[N];
	inline void pre(){
		for(int i = 0; i <= n + 10; i ++)lg2[i] = log2(i);
		for(int i = 1; i <= n; i ++)mx[i][0] = a[i];
		for(int j = 1; j <= lg2[n] + 1; j ++){
			for(int i = 1; i + (1 << j) - 1 <= n; i ++)
				mx[i][j] = mmax(mx[i][j - 1], mx[i + (1 << (j - 1))][j - 1]);
		} 
	}
	inline signed query(int l, int r){
		signed k = lg2[r - l + 1];
		return mmax(mx[l][k], mx[r - (1 << k) + 1][k]);
	}
}mv;


inline signed gfp(int x){
	if(x < b[1])return 0;
	if(x > b[n])return n;
	signed l = 1, r = n;
	int res = 1;
	while(l <= r){
		int mid = (l + r) >> 1ll;
		if(b[mid] < x)l = mid + 1, res = mid;
		else r = mid - 1;	
	}

//	int res = lower_bound(b + 1, b + 1 + n, x) - b;
//	res --;
	return res;
}
inline LL calc(int qid){
	
//	cerr << "CAL:" << qid << "\n";
	
	LL af = read(), xp = read(); signed dr = 1;
	LL ti = readl();
	
	LL ans = af; int po = gfp(xp);
	
	if(po == 0 && a[po + 1] > ans)return ans;
	if(b[po + 1] - xp > ti)return ans;
	po = po + 1, ti -= b[po] - xp;
	signed lp = po, rp = po - 1;
	if(a[po] <= ans)ans = af + a[po], rp = po;
	else dr ^= 1;
	
//	cerr << "ST\n";
	
	LL las = ans; signed cnt = 0;
	while(1){
		
//		ans = af + su[rp] - su[lp - 1];
		
		if(dr == 1){
			
//			cerr << po << ">>\n";
			
			if(po == n)break;
			if(b[po + 1] - b[po] > ti)break;
			if(a[po + 1] > ans)ti -= b[po + 1] - b[po], po = po + 1, dr ^= 1;			
			else{
				signed l = po + 1, r = n, np = po + 1;
				while(l <= r){
					int mid = (l + r) >> 1ll;
					if(mv.query(po + 1, mid) <= ans && b[mid] - b[po] <= ti)np = mid, l = mid + 1;
					else r = mid - 1;
				}	
				if(np == rp)break;
				rp = mmax(rp, np);
				ti -= b[np] - b[po]; po = np; 
			}
		}
		else{
			
//			cerr << po << "<<\n";
			
			if(po == 1)break;
			if(b[po] - b[po - 1] > ti)break;
			if(a[po - 1] > ans)ti -= b[po] - b[po - 1], po = po - 1, dr ^= 1;			
			else{
				signed l = 1, r = po - 1, np = po - 1;
				while(l <= r){
					int mid = (l + r) >> 1ll;
					if(mv.query(mid, po - 1) <= ans && b[po] - b[mid] <= ti)np = mid, r = mid - 1;
					else l = mid + 1;
				}	
				if(np == lp)break;
				lp = mmin(lp, np);
				ti -= b[po] - b[np]; po = np; 
			}
		}
		
		ans = af + su[rp] - su[lp - 1];
		
//		cerr << "P:" << po << "->" << lp << "," << rp << "=" << ans << "\n";
		
		if(las == ans)cnt ++;
		else cnt = 0;
		if(cnt == 4)break;
		las = ans;
	}
	
	ans = af + su[rp] - su[lp - 1];
	
//	cerr << "ED\n";
	
	return ans;
}

int cqu;

inline void solve(int qid){
//	cerr << "SOLVE:" << qid << "\n";

	n = read(); q = read();
	for(int i = 1; i <= n; i ++)a[i] = read();
	for(int i = 1; i <= n; i ++)b[i] = read();
	
	b[0] = -V; b[n + 1] = V;
	for(int i = 1; i <= n; i ++)su[i] = su[i - 1] + a[i];	
	mv.pre();
	
//	if(qid == 18254){
//		cerr << n << " " << q << "\n";
//		for(int i = 1; i <= n; i ++)cerr << a[i] << " ";
//		cerr << "\n";
//		for(int i = 1; i <= n; i ++)cerr << b[i] << " ";
//		cerr << "\n";
//	}

	cqu += q;
	
	for(int z = 1; z <= q; z ++){
		int ans = calc(qid);
		write(ans); putchar(' ');
	}
	putchar('\n');
}

signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int cii = read(), tii = read();
	for(int z = 1; z <= tii; z ++)solve(z);
	
//	cerr << cqu << "\n";
	
	return 0;
}
