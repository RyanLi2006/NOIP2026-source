#include <bits/stdc++.h>
//#define int long long
#define ll long long
#define ld long double
#define maxn 500005
#define INFll (long long)(1e18 + 5)
#define INFint (int)(1e9 + 5)
using namespace std;


//int man = 0;

int c,t;
int n,q;
ll c1[maxn],c2[maxn],a[maxn],x[maxn],qzh[maxn];
struct node{
	ll b,y,r;
	int id;
}s[maxn];
ll ans[maxn];
bool cmp(node a,node b){
	return a.y < b.y;
}

struct SegmentTree{
	ll mx[maxn << 2],tag[maxn << 2];
	void push_up(int k){
		mx[k] = max(mx[k << 1],mx[k << 1 | 1]);
	}
	void addtag(int k,ll tg){
		tag[k] += tg;
		mx[k] += tg;
	}
	void build(int k,int l,int r,int tow){
		tag[k] = 0;
		if(l == r){
			if(tow == 1) mx[k] = c1[l];
			else mx[k] = c2[l];
		} else {
			int mid = (l + r) >> 1;
			build(k << 1,l,mid,tow);
			build(k << 1 | 1,mid + 1,r,tow);
			push_up(k);
		}
	}
	void modify(int k,int l,int r,int ql,int qr,ll num){
		if(ql > qr) return ;
		if(l == ql && r == qr){
			addtag(k,num);
		} else {
			int mid = (l + r) >> 1;
			addtag(k << 1,tag[k]);
			addtag(k << 1 | 1,tag[k]);
			tag[k] = 0;
			if(qr <= mid){
				modify(k << 1,l,mid,ql,qr,num);
			} else if(ql > mid){
				modify(k << 1 | 1,mid + 1,r,ql,qr,num);
			} else {
				modify(k << 1,l,mid,ql,mid,num);
				modify(k << 1 | 1,mid + 1,r,mid + 1,qr,num);
			}
			push_up(k);
		}
	}
	int bny(int k,int l,int r,int tow,ll lim,ll beg,ll tim){
		if(l == r){
			if(mx[k] > lim) return -1;
			else {
				if(tow == 1){
					if(x[l] - beg > tim) return -1;
				} else {
					if(beg - x[l] > tim) return -1;
				}
			} 
			return l;
		} else {
			int mid = (l + r) >> 1;
			addtag(k << 1,tag[k]);
			addtag(k << 1 | 1,tag[k]);
			tag[k] = 0;
			int ans = -1;
			if(tow == 1){
				if(x[mid + 1] - beg > tim){
					ans = bny(k << 1,l,mid,tow,lim,beg,tim);
				} else if(mx[k << 1] <= lim){
					ans = bny(k << 1 | 1,mid + 1,r,tow,lim,beg,tim);
					if(ans == -1) ans = mid;
				} else {
					ans = bny(k << 1,l,mid,tow,lim,beg,tim);
				}
			} else {
				if(beg - x[mid] > tim){
					ans = bny(k << 1 | 1,mid + 1,r,tow,lim,beg,tim);
				} else if(mx[k << 1 | 1] <= lim){
					ans = bny(k << 1,l,mid,tow,lim,beg,tim);
					if(ans == -1) ans = mid + 1;
				} else {
					ans = bny(k << 1 | 1,mid + 1,r,tow,lim,beg,tim);
				}
			}
			push_up(k);
			return ans;
		}
	}
}T1,T2;
void clear(){
	for(int i = 0;i <= n + 1;++ i) c1[i] = c2[i] = a[i] = qzh[i] = x[i] = 0;
	for(int i = 1;i <= q;++ i) s[i].b = s[i].id = s[i].y = s[i].r = ans[i] = 0;
}

void solve(){
	
//	++ man;
	
	cin >> n >> q;
	clear();
	for(int i = 1;i <= n;++ i){
		cin >> a[i];
		qzh[i] = qzh[i - 1] + a[i];
	}
	for(int i = 1;i <= n;++ i) cin >> x[i];
	a[0] = a[n + 1] = INFll;
	x[0] = -INFll;
	x[n + 1] = INFll;
	for(int i = 1;i <= q;++ i){
		cin >> s[i].b >> s[i].y >> s[i].r;
		s[i].id = i;
	}
	
//	if(man == 8199){
//		cout << n << ' ' << q << "\n";
//		for(int i = 1;i <= n;++ i) cout << a[i] << " \n"[i == n];
//		for(int i = 1;i <= n;++ i) cout << x[i] << " \n"[i == n];
//		for(int i = 1;i <= q;++ i) cout << s[i].b << ' ' << s[i].y << ' ' << s[i].r << "\n";
//		exit(0);
//	}
	
	sort(s + 1,s + q + 1,cmp);
	for(int i = 1;i <= n;++ i){
		c2[i] = 0;
		c1[i] = a[i] - qzh[i - 1];
	}
	T1.build(1,1,n,1);
	T2.build(1,1,n,2);
	int lxr = 1;
	for(int i = 1;i <= q;++ i){
		while(s[i].y > x[lxr]){
			T2.modify(1,1,n,1,lxr - 1,-a[lxr]);
			T2.modify(1,1,n,lxr,lxr,a[lxr]);
			T1.modify(1,1,n,lxr + 1,n,a[lxr]);
			T1.modify(1,1,n,lxr,lxr,-a[lxr]);
			++ lxr;
		}
		if(lxr > n){
			ans[s[i].id] = s[i].b;
			continue;
		}
		ll b = s[i].b,y = s[i].y,r = s[i].r;
		int lp = lxr - 1,rp = lxr;
		int tow = 1;
		int lsc = 1;
//		int Temp = 0;
		while(1){
//			if(s[i].id == 6) cout << b << ' ' << y << ' ' << r << ' ' << lp << ' ' << rp << "*\n";
//			++ Temp;
//			if(Temp > n) break;
			if(tow == 1){
				int rr = T1.bny(1,1,n,tow,b + qzh[lxr - 1] - qzh[lp],y,r);
				++ rr;
				if(rr <= rp) rr = rp;
//				cout << rr << ' ' << rp << "&\n";
//				b += qzh[rr - 1] - qzh[rp - 1];
				ll lasy = y;
				if(rr <= n) y += min(r,x[rr] - lasy);
				if(rr <= n) r -= (y - lasy);
				tow = 2;
				if((rr == rp) && (lsc == 0)){
					break;
				}
				rp = rr;
				if(rr != rp) lsc = 1;
				else lsc = 0;
				if(r == 0 || rr > n) break;
			} else {
				
				ll pt = b + qzh[rp - 1] - qzh[lxr - 1];
//				if(s[i].id == 6) cout << pt << ' ' << lxr << "&&&\n";
//				
				int llp = T2.bny(1,1,n,tow,b + qzh[rp - 1] - qzh[lxr - 1],y,r);
				-- llp;
				if(llp >= lp) llp = lp;
//				b += qzh[lp] - qzh[llp];
				ll lasy = y;
				if(llp >= 1) y -= min(r,lasy - x[llp]);
				if(llp >= 1) r -= (lasy - y);
				tow = 1;
				if((llp == lp) && (lsc == 0)){
					break;
				}
//				if(s[i].id == 6) cout << lp << ' ' << llp << "&&\n";
				lp = llp;
				if(llp != lp) lsc = 1;
				else lsc = 0;
				if(r == 0 || llp < 1) break;
			}
		}
		ans[s[i].id] = b + qzh[rp - 1] - qzh[lp];
//		if(s[i].id == 6) cout << b << ' ' << lp << ' ' << rp << "&&\n";
	}
	for(int i = 1;i <= q;++ i) cout << ans[i] << " \n"[i == q];
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t --) solve();
	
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

0 1
6 6
8 3 1 2 5 13
-6 -4 -2 0 2 4
1 -1 999
1 -1 1000
1 -1 3
1 -1 1000
1 -1 1000
2 -1 1000
*/
