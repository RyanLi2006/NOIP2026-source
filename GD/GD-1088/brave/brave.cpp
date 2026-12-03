#include <bits/stdc++.h>
using namespace std;
#define in(s) freopen(#s ".in","r",stdin)
#define out(s) freopen(#s ".out","w",stdout)
#define int long long
const int N = 5e5+5, inf = 0x3f3f3f3f3f3f3f3f;

int C,T;
int n,Q;
int arr[N],brr[N],sum[N];
struct dat{int u,v,w,i;} ask[N];
inline bool cmp1(dat x,dat y){return x.v < y.v;}
int ans[N];
int tre1[N<<2],laz1[N<<2];
int tre2[N<<2],laz2[N<<2];
int ti,l,r;
int pw,wy,tep;
bool fl;
int cnt;
int cp;
int la,lb;

inline void up1(int ind){
	tre1[ind] = max(tre1[ind<<1],tre1[ind<<1|1]);
}
inline void pd1(int ind){
	if (laz1[ind]){
		tre1[ind<<1] += laz1[ind], laz1[ind<<1] += laz1[ind];
		tre1[ind<<1|1] += laz1[ind], laz1[ind<<1|1] += laz1[ind];
		laz1[ind] = 0;
	}
} 
inline void bud1(int ind,int x,int y){
	tre1[ind] = laz1[ind] = 0;
	if (x == y){
		tre1[ind] = arr[x]-sum[x-1];
		return;
	}
	int mid = (x+y)>>1;
	bud1(ind<<1,x,mid);
	bud1(ind<<1|1,mid+1,y);
	up1(ind);
}
inline void add1(int ind,int x,int y,int l,int r,int v){
	if (l > r)	return;
	if (x == l && y == r){
		laz1[ind] += v;
		tre1[ind] += v;
		return;
	}
	pd1(ind); 
	int mid = (x+y)>>1;
	if (r <= mid)	add1(ind<<1,x,mid,l,r,v);
	else if (mid < l)	add1(ind<<1|1,mid+1,y,l,r,v);
	else	add1(ind<<1,x,mid,l,mid,v), add1(ind<<1|1,mid+1,y,mid+1,r,v);
	up1(ind);
}
inline int ask1(int ind,int x,int y,int v){
	if (x == y)	return x;
	pd1(ind);
	int mid = (x+y)>>1;
	if (v < tre1[ind<<1])	return ask1(ind<<1,x,mid,v);
	if (v < tre1[ind<<1|1])	return ask1(ind<<1|1,mid+1,y,v);
	return n+1;
}
inline void pr1(int ind,int x,int y){
	if (x == y){
		cout << tre1[ind] << ' ';
		return;
	}
	pd1(ind);
	int mid = (x+y)>>1;
	pr1(ind<<1,x,mid);
	pr1(ind<<1|1,mid+1,y);
}
inline void up2(int ind){
	tre2[ind] = max(tre2[ind<<1],tre2[ind<<1|1]);
}
inline void pd2(int ind){
	if (laz2[ind]){
		tre2[ind<<1] += laz2[ind], laz2[ind<<1] += laz2[ind];
		tre2[ind<<1|1] += laz2[ind], laz2[ind<<1|1] += laz2[ind];
		laz2[ind] = 0;
	}
}
inline void bud2(int ind,int x,int y){
	tre2[ind] = laz2[ind] = 0;
	if (x == y)	return;
	int mid = (x+y)>>1;
	bud2(ind<<1,x,mid);
	bud2(ind<<1|1,mid+1,y);
}
inline void add2(int ind,int x,int y,int l,int r,int v){
	if (l > r)	return;
	if (x == l && y == r){
		laz2[ind] += v;
		tre2[ind] += v;
		return;
	}
	pd2(ind); 
	int mid = (x+y)>>1;
	if (r <= mid)	add2(ind<<1,x,mid,l,r,v);
	else if (mid < l)	add2(ind<<1|1,mid+1,y,l,r,v);
	else	add2(ind<<1,x,mid,l,mid,v), add2(ind<<1|1,mid+1,y,mid+1,r,v);
	up2(ind);
}
inline int ask2(int ind,int x,int y,int v){
	if (x == y)	return x;
	int mid = (x+y)>>1;
	pd2(ind);
	if (tre2[ind<<1|1] > v)	return ask2(ind<<1|1,mid+1,y,v);
	if (tre2[ind<<1] > v)	return ask2(ind<<1,x,mid,v);
	return 0;
}
inline void pr2(int ind,int x,int y){
	if (x == y){
		cout << tre2[ind] << ' ';
		return;
	}
	pd2(ind);
	int mid = (x+y)>>1;
	pr2(ind<<1,x,mid);
	pr2(ind<<1|1,mid+1,y);
}

inline void mian(){
	cp++;
	cin >> n >> Q;
	for(int i=1;i<=n;i++)	cin >> arr[i], sum[i] = sum[i-1]+arr[i];
	for(int i=1;i<=n;i++)	cin >> brr[i];
	brr[0] = brr[1];
	brr[n+1] = brr[n];
	sum[n+1] = sum[n];
	for(int i=1;i<=Q;i++)	cin >> ask[i].u >> ask[i].v >> ask[i].w, ask[i].i = i;
	if (cp == 8193){
//		cout << n << ' ' << Q << '\n';
//		for(int i=1;i<=n;i++)	cout << arr[i] << ' ';
//		cout << '\n';
//		for(int i=1;i<=n;i++)	cout << brr[i] << ' ';
//		cout << '\n';
//		for(int i=1;i<=Q;i++){
//			cout << ask[i].u << ' ' << ask[i].v << ' ' << ask[i].w << '\n';
//		}
	}
	sort(ask+1,ask+Q+1,cmp1);
	bud1(1,1,n);
	bud2(1,1,n);
	for(int i=1,p=1;i<=n;i++){
		for(;ask[p].v<=brr[i]&&p<=Q;p++){
//			cout << ask[p].i << ":\n";
			ti = ask[p].w-(brr[i]-ask[p].v);
			if (ti < 0){
				ans[ask[p].i] = ask[p].u;
				continue;
			}
			if (n == 1){
				ans[ask[p].i] = ask[p].u+(ask[p].u>arr[1]?arr[1]:0);
				continue;
			}
			l = i-1, r = i;
			if (ask1(1,1,n,ask[p].u) == i)	wy = 0, ti -= brr[r]-brr[l];
			else	wy = 1;
			if (ti < 0){
//				cout << "--\n";
				ans[ask[p].i] = ask[p].u;
				continue;
			} 
			ti += brr[r]-brr[l];
			pw = ask[p].u;
//			cout << wy << ' ' << ti << '\n';
			cnt = 0;
			la = lb = 0;
			while (ti >= 0){
				if (wy){
					ti -= brr[r]-brr[l];
//					cout << "ti : " << ti << '\n';
					if (ti < 0)	break;
					pw -= la; 
					tep = ask1(1,1,n,pw);
					if (tep == r)	cnt++;
					else	cnt = 0;
//					cout << "ct : " << cnt << '\n';
					if (cnt > 2){
						pw += la;
						break;
					}
					fl = 0;
					if (tep > n)	fl = 1, tep--;
					if (ti-(brr[tep]-brr[r]) >= 0){
						ti -= brr[tep]-brr[r];
						pw += sum[tep-1]-sum[i-1];
						la = sum[tep-1]-sum[i-1];
//						cout << tep << '\n';
						r = tep;
						if (fl){
//							cout << "ed \n";
							pw += arr[tep];
							break;
						}
						wy = 0;
					}else{
//						cout << tep << "-\n";
						tep = upper_bound(brr+1,brr+n+1,brr[r]+ti)-brr-1;
						pw += sum[tep]-sum[i-1];
						break;
					}
				}else{
					ti -= brr[r]-brr[l];
					if (ti < 0)	break;
					pw -= lb;
					tep = ask2(1,1,n,pw);
					if (tep == l)	cnt++;
					else	cnt = 0;
					if (cnt > 2){
						pw += lb;
						break;
					}
					fl = 0;
//					cout << tep << '\n';
//					cout << "ti : " << ti << '\n';
					if (tep < 1)	fl = 1, tep++;
					if (ti-(brr[l]-brr[tep]) >= 0){
						ti -= brr[l]-brr[tep];
						pw += sum[i-1]-sum[tep];
						lb = sum[i-1]-sum[tep];
						l = tep;
						if (fl){
							pw += arr[tep];
							break;
						}
						wy = 1;
					}else{
						tep = lower_bound(brr+1,brr+n+1,brr[l]-ti)-brr;
//						cout << tep << "<\n";
						pw += sum[i-1]-sum[tep-1];
						break;
					}
				}
//				cout << l << ' ' << r << ' ' << pw << ' ' << ti << ' ' << ask[p].i << '\n';
			}
			ans[ask[p].i] = pw;
		}
		add1(1,1,n,i,i,-arr[i]);
		add1(1,1,n,i+1,n,arr[i]);
		add2(1,1,n,1,i-1,-arr[i]);
		add2(1,1,n,i,i,arr[i]);
//		pr1(1,1,n);
//		cout << '\n';
	}
	for(int i=1;i<=Q;i++)	if (brr[n] < ask[i].v)	ans[ask[i].i] = ask[i].u;
	for(int i=1;i<=Q;i++)	cout << ans[i] << ' ';
	cout << '\n';
}

signed main(){
	in(brave);
	out(brave);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> C >> T;
	while (T--)	mian(); 
	cout << endl;
	return 0;
}
/*
0 1
1 6
1 
0 
1 -1000 999
1 -1000 1000
1 -1001 1000
1 -1000 1000
1 -1000 1000
2 -1000 1000










0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000


*/
