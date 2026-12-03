#include<bits/stdc++.h>
#define ri register int
#define int long long

using namespace std;

inline int read(){
	int x = 0;
	int f = 1;
	char c = getchar();
	while(c < '0' || c > '9'){
		if(c == '-')f = -1;
		c = getchar();
	}
	while(c >= '0' && c <= '9'){
		x = (x << 3) + (x << 1) + c - 48;
		c = getchar();
	}
	return x * f;
}
void out(int x){
	if(x > 9)out(x / 10);
	putchar(x % 10 + 48);
}

const int SIZN = 5e5 + 10;

int t,n,q;
int a[SIZN];
int xp[SIZN];
int l,r;
int bi,yi,ris;
int solve(){
	int st = abs(xp[r] - yi);
	bool sta = 1;
	int pb = bi;
	int pres = r;
	r++;
//		cout << l << ' ' << r << ' ' << pb << '\n';
	while(st <= ris){
//		cout << st << ' ';
//		cout << l << ' ';
//		cout << r << ' ';
//		cout << pb << '\n';
		if(pb >= a[pres])pb += a[pres];
		else {
			if(sta)r--;
			else l++;
			if(pb < a[l] && pb < a[r])break;
			sta ^= 1;
		}
		if(sta == 1){
			if(r <= n){
				st += xp[r] - xp[pres];
				pres = r;
				
				r++;
			}
			else break;
		}
		else{
			if(l >= 1){
				st += xp[pres] - xp[l];
				pres = l;
				
				l--;
			}
			else break;
		}
	}
	return pb;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int cs = read();
	t = read();
	while(t--){
		
		n = read();
		q = read();
		for(ri i = 1 ; i <= n ; i++)a[i] = read();
		for(ri i = 1 ; i <= n ; i++)xp[i] = read();
		a[n + 1] = 0;
		xp[n + 1] = 0;
		
		for(ri i = 1 ; i <= q - 1 ; i++){
			bi = read();
			yi = read();
			ris = read();
		
			r = lower_bound(xp + 1,xp + n + 1,yi) - xp;
			l = r - 1;
//			solve();
			out(solve());
			putchar(' ');
//			cout << '\n';
//			cout << '\n';
		}
		bi = read();
		yi = read();
		ris = read();
		
		r = lower_bound(xp + 1,xp + n + 1,yi) - xp;
		l = r - 1;
//			solve();
		out(solve());
	putchar('\n');
	}
	return 0;
}
