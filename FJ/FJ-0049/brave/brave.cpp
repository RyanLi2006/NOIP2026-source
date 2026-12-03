#include <bits/stdc++.h>
using namespace std;
long long rd(){
	char ch = getchar();
	long long ret = 0, opt = 1;
	while((!('0' <= ch && ch <= '9')) && ch != '-') ch = getchar();
	if(ch == '-') opt = -1, ch = getchar();
	while('0' <= ch && ch <= '9') ret = (ret << 3) + (ret << 1) + ch - '0', ch = getchar();
	return ret * opt;
}
int logg[1000002];

int c, TAT;
int n, q;
int a[500002], x[500002];
long long sum[500002];
int hav[32];
int l[500002][32], r[500002][32];

int main(){
	logg[1] = 0;
	for(int i=2;i<=1000000;i++) logg[i] = logg[i/2] + 1;
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	c = rd(), TAT = rd();
	
	for(int tt=1;tt<=TAT;tt++){
		n = rd(), q = rd();
		for(int i=1;i<=n;i++) a[i] = rd();
		for(int i=1;i<=n;i++) x[i] = rd();
		x[n+1] = 1e9 + 1, a[n+1] = 0;
		for(int i=1;i<=n;i++) sum[i] = sum[i-1] + a[i];
		for(int j=0;j<=30;j++) hav[j] = 0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=30;j++) l[i][j] = hav[j];
			for(int j=0;j<=30;j++) {
				if(a[i] > (1 << j)) hav[j] = i;
			}
		} // l 左边除了自己第一个>2^j的 
		for(int j=0;j<=30;j++) hav[j] = n+1;
		for(int i=n;i>=1;i--){
			for(int j=0;j<=30;j++){
				if(a[i] > (1 << j)) hav[j] = i;
			}
			for(int j=0;j<=30;j++) r[i][j] = hav[j];
		} // r 右边第一个>2^j的
		for(int qq=1;qq<=q;qq++){
			long long y;
			long long b, t;
			b = rd(), y = rd(), t = rd();
			int id = lower_bound(x+1,x+n+2,y) - x;
			if(id == n+1 || t < x[id] - y) {
				printf("%lld",b);
				if(qq != q) printf(" ");
				continue;
			}
			t -= x[id] - y;
			y = x[id];
			int thel = id, ther = id-1, opt = 1; // thel ~ id-1    id ~ ther
			if(a[id] <= b) {
				b += a[id];
				ther++;
			}
			else opt = 0;
			bool havefail = 0;
			while(b <= 1e9){
				//cout << y << ' ' << b << ' ' << t << ' '<< opt << ' ' << thel << ' ' << ther << endl;
				if(opt == 0){
					int to;
					if(b <= (1 << 19)) to = logg[b];
					else to = logg[b>>19] + 19;
					int nxtl = l[id][to]+1;
					if(thel > nxtl) {
						if(t < y - x[nxtl]){
							int eL = nxtl, eR = thel;
							while(eL < eR){
								int mid = (eL + eR) >> 1;
								if(y - x[mid] <= t) eR = mid;
								else eL = mid+1;
							}
							if(y - x[eL] <= t){
								b += sum[thel-1] - sum[eL-1];
								t -= y - x[eL];
								y = x[eL];
								thel = eL;
							}
							break;
						}
						else {
							b += sum[thel-1] - sum[nxtl-1];
							t -= y - x[nxtl];
							y = x[nxtl];
							thel = nxtl;
							havefail = 0;
						}
					}
					if(thel-1 == 0 || t < y - x[thel-1]) {
						y -= t;
						t = 0;
						break;
					}
					t -= y - x[thel-1];
					y = x[thel-1];
					if(b >= a[thel-1]) {
						b += a[thel-1];
						thel--;
						havefail = 0;
					}
					else {
						opt = 1;
						if(havefail) break;
						havefail = 1;
					}
				}
				else {
					int to;
					if(b <= (1 << 19)) to = logg[b];
					else to = logg[b>>19] + 19;
					int nxtr = r[id][to]-1;
					if(nxtr > ther) {
						if(t < x[nxtr] - y){
							int eL = ther, eR = nxtr;
							while(eL < eR){
								int mid = (eL + eR + 1) >> 1;
								if(x[mid] - y <= t) eL = mid;
								else eR = mid-1;
							}
							if(x[eL] - y <= t){
								b += sum[eL] - sum[ther];
								t -= x[eL] - y;
								y = x[eL];
								ther = eL;
							}
							break;
						}
						else {
							b += sum[nxtr] - sum[ther];
							t -= x[nxtr] - y;
							y = x[nxtr];
							ther = nxtr;
							havefail = 0;
						}
					}
					if(ther+1 == n+1 || t < x[ther+1] - y) {
						y += t;
						t = 0;
						break;
					}
					t -= x[ther+1] - y;
					y = x[ther+1];
					if(b >= a[ther+1]) {
						b += a[ther+1];
						ther++;
						havefail = 0;
					}
					else {
						opt = 0;
						if(havefail) break;
						havefail = 1;
					}
				}
			}
			//cout << y << ' ' << b << ' ' << t << endl;
			if(b > 1e9){
				if(opt == 0){
					int eL = 1, eR = thel;
					while(eL < eR) {
						int mid = (eL + eR) >> 1;
						if(y - x[mid] <= t) eR = mid;
						else eL = mid+1;
					}
					b += sum[thel-1] - sum[eL-1];
				}
				else {
					int eL = ther, eR = n;
					while(eL < eR){
						int mid = (eL + eR + 1) >> 1;
						if(x[mid] - y <= t) eL = mid;
						else eR = mid-1;
					}
					b += sum[eL] - sum[ther];
				}
			}
			printf("%lld",b);
			if(qq != q) printf(" ");
		}
		printf("\n");
	}
	
	return 0;
}

/*

0 1
6 1
45070216 283704905 72137945 363573681 77827586 663665887
247668564 247668582 247668598 247668602 247668620 247668634
336876038 247668552 59

*/
