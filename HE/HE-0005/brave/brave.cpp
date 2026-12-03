#include<bits/stdc++.h>
#define int long long
#define UB upper_bound
#define LB lower_bound
#define R(X) memset(X , 0 , sizeof(X))
using namespace std;

const int W = 1 << 20;
char bi[W] , *i1 = bi , *i2 = bi;
char bo[W] , *o1 = bo , *o2 = bo;
#define gc() (i1==i2&&(i1=bi,i2=i1+fread(i1,1,W,stdin),i1==i2)?EOF:*i1++)
inline void fl(){ fwrite(o1,1,o2-o1,stdout),o2=o1; }
inline void pc(char ch){ if(o2==o1+W) fl();; *o2++ = ch; }

void rd(int &x){
	x = 0; char c = gc(); int ne = 0;
	while(!isdigit(c)) ne |= c == '-' , c = gc();
	if(ne){
		while(isdigit(c)) x = x * 10 - (c - '0') , c = gc();
	} else{
		while(isdigit(c)) x = x * 10 + (c - '0') , c = gc();
	}
}
int val[40] , _z;
void wr(int x){
	if(x < 0) pc('-') , x = -x;
	if(!x){ pc('0'); return ; }
	_z = 0;
	while(x) val[++_z] = x % 10 , x /= 10;
	while(_z) pc(val[_z] + '0') , --_z;
}

const int M = 5e5+5 , N = 30;
int _c , T , n , q , a[M] , x[M] , s[M];
int wf[M][N] , pf[M][N] , zf[M] , wb[M][N] , pb[M][N] , zb[M];
int st[M] , sw[M] , z;

int work(){
	int b , y , t , l , r;
	rd(b) , rd(y) , rd(t);
	// cin>>b>>y>>t;
	r = UB(x + 1 , x + n + 1 , y) - x , l = r - 1;
	int cl = 0 , cr = 0 , o = 0 , rc = 0;
	while(1){
		if(o){
			int z = zf[l] , u = UB(wf[l] , wf[l] + z , b + s[l]) - wf[l];
			int l_ = pf[l][u] , d = y - x[l_];
			if(u == z || d > t){
				int _ = LB(x + 1 , x + 1 + n , y - t) - x;
				return b + max(s[l] - s[_ - 1] , 0ll);
			} else{
				if(cl && !u) return b;
				t -= d , y -= d , b += s[l] - s[l_] , l = l_ , cl = 1;
			}
		} else{
			int z = zb[r] , u = UB(wb[r] , wb[r] + z , b - s[r - 1]) - wb[r];
			int r_ = pb[r][u] , d = x[r_] - y;
			if(u == z || d > t){
				int _ = UB(x + 1 , x + 1 + n , y + t) - x - 1;
				return b + max(s[_] - s[r - 1] , 0ll);
			} else{
				if(cr && !u) return b;
				t -= d , y += d , b += s[r_ - 1] - s[r - 1] , r = r_ , cr = 1;
			}
		}
		o = !o , ++rc;
		if(rc > 100) return -1;
	}
}

signed main(){
	freopen("brave.in" , "r" , stdin) , freopen("brave.out" , "w" , stdout);
	// freopen("data.in" , "r" , stdin) , freopen("data.out" , "w" , stdout);
	ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0);

	rd(_c) , rd(T);
	// cin>>_c>>T;
	while(T--){
		rd(n) , rd(q);
		// cin>>n>>q;
		for(int i = 1; i <= n; ++i) rd(a[i]) , s[i] = s[i - 1] + a[i];
		// for(int i = 1; i <= n; ++i) cin>>a[i] , s[i] = s[i - 1] + a[i];
		s[n + 1] = s[n];
		for(int i = 1; i <= n; ++i) rd(x[i]);
		// for(int i = 1; i <= n; ++i) cin>>x[i];
		z = zf[0] = zf[n + 1] = 0;
		for(int i = 1; i <= n; ++i){
			while(z && a[i] + s[i] > sw[z]) --z;
			st[zf[i] = ++z] = i , sw[z] = a[i] + s[i];
			for(int j = z , k = 0; j; --j , ++k)
				wf[i][k] = sw[j] , pf[i][k] = st[j];
		}
		z = zb[0] = zb[n + 1] = 0;
		for(int i = n; i >= 1; --i){
			while(z && a[i] - s[i - 1] > sw[z]) --z;
			st[zb[i] = ++z] = i , sw[z] = a[i] - s[i - 1];
			for(int j = z , k = 0; j; --j , ++k)
				wb[i][k] = sw[j] , pb[i][k] = st[j];
		}
		while(q--) wr(work()) , pc(q ? ' ' : '\n');
		// while(q--) cout<<work()<<' ';;cout<<'\n';
		// while(q--) cout<<work()<<" \n"[!q];
	}
	fl();

	return 0;
}