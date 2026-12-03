#include<bits/stdc++.h>
const int SZ = 1 << 20;
char ib[SZ], *is = ib, *it = ib, ob[SZ], *os = ob, *ot = ob + SZ;
#define Flush() (fwrite(ob, 1, os - ob, stdout), os = ob)
#define gc() (((is == it) && (it = ib + fread(is = ib, 1, SZ, stdin))), (is == it ? EOF : *is++))
#define pc(ch) (((os == ot) && Flush()), *os++ = (ch))
#define END return Flush(), fflush(stdout), fclose(stdin), fclose(stdout), 0
template <typename T> inline void read(T &x){
	x = 0;
	bool flg = false;
	int ch = gc();
	while((ch < '0' || ch > '9') && ch != EOF){
		flg |= ch == '-';
		ch = gc();
	}
	while(ch >= '0' && ch <= '9'){
		x = x * 10 + (ch ^ 48);
		ch = gc();
	}
	if(flg) x = -x;
}
template <typename T> inline void write(T x, char c){
	if(x == 0){
		pc('0');
		pc(c);
		return;
	}
	if(x < 0){
		pc('-');
		x = -x;
	}
	char ostk[50];
	int top = 0;
	while(x){
		ostk[++top] = (x % 10) | 48;
		x /= 10;
	}
	while(top){
		pc(ostk[top--]);
	}
	pc(c);
}
typedef long long ll;
// #undef DEBUG
#ifdef DEBUG
#define debug(...) fprintf(stderr, __VA_ARGS__)
#else
#define debug(...)
#endif
const int N = 5e5 + 10, A = 1e9, L = 25;
const ll INF = 0x3f3f3f3f3f3f3f3f;
int c, t, n, q, a[N], pos[N], b, x, lg[N];
ll v, sum[N], sl[N], sr[N], mxl[L][N], mxr[L][N];
ll gmxl(int l, int r){
	int lgg = lg[r - l + 1];
	return std::max(mxl[lgg][l], mxl[lgg][r - (1 << lgg) + 1]);
}
ll gmxr(int l, int r){
	int lgg = lg[r - l + 1];
	return std::max(mxr[lgg][l], mxr[lgg][r - (1 << lgg) + 1]);
}
void solve(){
	int y = std::lower_bound(pos + 1, pos + n + 1, x) - pos - 1;
	ll cur = b;
	int l = y, r = y + 1;
	if(y == n){
		write(b, ' ');
		return;
	}
	while(v > 0){
		bool flg = 0;
		int rrr = std::upper_bound(pos + r, pos + n + 1, x + v) - pos - 1;
		if(cur >= A){
			if(rrr >= r) cur += sum[rrr] - sum[r - 1];
			write(cur, ' ');
			return;
		}
		int tl = r, tr = n, nr = r - 1;
		while(tl <= tr){
			int mid = (tl + tr) >> 1;
			if(gmxr(r, mid) <= cur - sum[r - 1]){
				nr = mid;
				tl = mid + 1;
			}else tr = mid - 1;
		}
		nr++;
		if(rrr < nr){
			if(rrr >= r) cur += sum[rrr] - sum[r - 1];
			write(cur, ' ');
			return;
		}
		v -= (pos[nr] - x) * 2ll;
		cur += sum[nr - 1] - sum[r - 1];
		if(r != nr) flg = true;
		r = nr;
		if(v < 0 || r > n) break;


		int lll = std::lower_bound(pos + 1, pos + n + 1, x - v) - pos;
		if(cur >= A){
			if(lll <= l) cur += sum[l] - sum[lll - 1];
			write(cur, ' ');
			return;
		}
		tl = 1, tr = l;
		int nl = l + 1;
		while(tl <= tr){
			int mid = (tl + tr) >> 1;
			if(gmxl(mid, l) <= cur + sum[l]){
				nl = mid;
				tr = mid - 1;
			}else tl = mid + 1;
		}
		nl--;
		if(lll > nl){
			if(lll <= l) cur += sum[l] - sum[lll - 1];
			write(cur, ' ');
			return;
		}
		v -= (x - pos[nl]) * 2ll;
		cur += sum[l] - sum[nl];
		if(l != nl) flg = true;
		l = nl;
		if(v < 0 || r > n) break;
		if(!flg) break;
	}
	write(cur, ' ');
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	read(c), read(t);
	while(t--){
		read(n), read(q);
		for(int i = 1; i <= n; i++){
			read(a[i]);
			sum[i] = sum[i - 1] + a[i];
			mxl[0][i] = sl[i] = a[i] + sum[i];
			mxr[0][i] = sr[i] = a[i] - sum[i - 1];
		}
		for(int i = 2; i <= n; i++){
			lg[i] = lg[i >> 1] + 1;
		}
		for(int i = 1; i <= 20; i++){
			for(int j = 1; j <= n; j++){
				mxl[i][j] = mxl[i - 1][j];
				mxr[i][j] = mxr[i - 1][j];
				if(j + (1 << (i - 1)) <= n){
					mxl[i][j] = std::max(mxl[i][j], mxl[i - 1][j + (1 << (i - 1))]);
					mxr[i][j] = std::max(mxr[i][j], mxr[i - 1][j + (1 << (i - 1))]);
				}
			}
		}
		for(int i = 1; i <= n; i++){
			read(pos[i]);
		}
		while(q--){
			read(b), read(x), read(v);
			solve();
		}
		pc('\n');
	}
	END;
}