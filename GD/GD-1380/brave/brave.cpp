#include <bits/stdc++.h>
using namespace std;
#define int long long
int sum[500006],R[500006][26],L[500006][26],n,x[500006],q,a[500006],logn,op,pos,tim,c,T,lg[1200006];
inline int geta(int l,int r){
	if(l > r) return 0;
	return sum[r]-sum[l-1];
}
inline int getr(register int l,register int r){
	int k = lg[r-l+1];
	return max(R[l][k],R[r-(1<<k)+1][k]-geta(l,r-(1<<k)));
}
inline int getl(register int l,register int r){
	int k = lg[r-l+1];
	return max(L[l][k]-geta(l+(1<<k),r),L[r-(1<<k)+1][k]);
}
inline int dist(register int l,register int r){
	if(l > r) swap(l,r);
	return r-l;
}
inline bool checkr(register int l,register int r,register int op){
	return op >= getr(l,r);
}
inline bool checkl(register int l,register int r,register int op){
	return op >= getl(l,r);
}
inline bool doit(register int &l,register int &r,register int &op,register int &pos,register int &tim,register int &o){
//	if(T == 35) cout << op << " " << pos-x[1] << " " << tim << " " << l << " " << r << " " << o << endl;
	if((l >= 1&&a[l] > op)&&(r <= n&&a[r] > op)) return 0;
	o *= -1;
	if(o == 1){
		if(r > n) return 0;
		register int l1 = r,r1 = n,nxt = r;
		while(l1 <= r1){
			register int mid = (l1+r1)/2;
			if(checkr(r,mid,op)) l1 = mid+1,nxt = mid+1;
			else r1 = mid-1;
		}
		if(dist(x[nxt],pos) > tim){
			int all = upper_bound(x+1,x+1+n,pos+tim)-x-1;
			op += geta(r,all);
			return 0;
		}else{
			op += geta(r,nxt-1);
			tim -= dist(x[nxt],pos);
//			cout << nxt << " " << pos << " " << x[nxt] << endl;
//			cout << "#" << tim << endl;
			pos = x[nxt];
			r = nxt;
			return 1;
		}
	}else{
		if(l < 1) return 0;
		register int l1 = 1,r1 = l,nxt = l;
		while(l1 <= r1){
			register int mid = (l1+r1)/2;
			if(checkl(mid,l,op)) r1 = mid-1,nxt = mid-1;
			else l1 = mid+1; 
		}
		if(dist(x[nxt],pos) > tim){
			register int all = lower_bound(x+1,x+1+n,pos-tim)-x;
			op += geta(all,l);
			return 0;
		}else{
			op += geta(nxt+1,l);
			tim -= dist(x[nxt],pos);
			pos = x[nxt];
			l = nxt;
			return 1;
		}
	}
}
void solve(){
//	for(int i = 1;i <= n; i++){
//		a[i] = x[i] = sum[i] = 0;
//		for(register int j = 0;j <= logn; j++)
//			L[i][j] = R[i][j] = 0;
//	}
	cin >> n >> q;
	for(register int i = 1;i <= n; i++)
		cin >> a[i],L[i][0] = R[i][0] = a[i],sum[i] = sum[i-1]+a[i];
	for(register int i = 1;i <= n; i++)
		cin >> x[i];
//	if(T == 35){
//		cout << n << " " << q << endl;
//		for(int i = 1;i <= n; i++)
//			cout << a[i] << " ";
//		cout << endl;
//		for(int i = 1;i <= n; i++)
//			cout << x[i]-x[1] << " ";
//		cout << endl;
//	}
	a[0] = a[n+1] = 0;
	x[0] = -2e18;
	x[n+1] = 2e18;
	logn = lg[n];
	for(register int j = 1;j <= logn; j++)
		for(register int i = 1;i+(1<<j)-1 <= n; i++){
			R[i][j] = max(R[i][j-1],R[i+(1<<(j-1))][j-1]-geta(i,i+(1<<(j-1))-1));
			L[i][j] = max(L[i][j-1]-geta(i+(1<<(j-1)),i+(1<<j)-1),L[i+(1<<(j-1))][j-1]);
		}
	for(register int i = 1;i <= q; i++){
		cin >> op >> pos >> tim;
		register int o = -1,l = upper_bound(x+1,x+1+n,pos)-x-1,r = upper_bound(x+1,x+1+n,pos)-x;
		while(doit(l,r,op,pos,tim,o));
		cout << op << (i == q?"":" ");
	}
	cout << endl;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	lg[0] = -1;
	for(int i = 1;i <= 6e5; i++)
		lg[i] = lg[i/2]+1;
	cin >> c >> T;
	while(T--)
		solve();
	return 0;
}
