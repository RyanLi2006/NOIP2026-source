#include <bits/stdc++.h>

using namespace std;
using LL = long long;

int CASE;

void SolveB() {
	int n,q;
	cin>>n>>q;
	vector<LL> a(n+1),x(n+1),sum(n+1);
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	for(int _=1;_<=q;_++) {
		LL b,y,r;
		cin>>b>>y>>r;
		int R=upper_bound(x.begin()+1,x.begin()+n+1,y)-x.begin();
		int L=R-1;
//		cout<<L<<' '<<R<<endl;
		bool dir=1; // 0 left,1 right
		
		LL cur=x[R]-y; y=x[R];
		while(cur<=r) {
			if(b>=30) {
				if(dir==0) {
					int ix=upper_bound(x.begin()+1,x.begin()+n+1,y-r)-x.begin()-1;
					b+=sum[L]-sum[ix];
				} else {
					int ix=upper_bound(x.begin()+1,x.begin()+n+1,y+r)-x.begin()-1;
					b+=sum[ix]-sum[R];
				} break;
			}
//			cerr<<y<<' '<<L<<' '<<R<<' '<<cur<<endl;
			if(L<1&&dir==0) break;
			if(R>n&&dir==1) break;
			if(a[L]>b&&a[R]>b) break;
			if(dir) {
				if(a[R]<=b) b+=a[R],cur+=x[++R]-y,y=x[R];
				else dir^=1,cur+=y-x[L],y=x[L];
			} else {
				if(a[L]<=b) b+=a[L],cur+=y-x[--L],y=x[L];
				else dir^=1,cur+=x[R]-y,y=x[R];
			}
		} cout<<b<<(_==q?'\n':' ');
	} 
}

void SolveC() {
//	cerr<<"C"<<endl;
	int n,q;
	cin>>n>>q;
	vector<LL> a(n+1),x(n+1),sum(n+1),le(n+1),ans(n+1);
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++) {
		if(a[i]<=le[i-1]+sum[i-1]) le[i]=le[i-1];
		else le[i]=a[i]-sum[i-1];
	}
//	for(int i=1;i<=n;i++) cerr<<sum[i]<<(i==n?'\n':' ');
//	for(int i=1;i<=n;i++) cerr<<le[i]<<(i==n?'\n':' ');
	for(int _=1;_<=q;_++) {
//		cout<<_<<'\n';
		LL b,y,r;
		cin>>b>>y>>r;
		cout<<min(
			sum[upper_bound(x.begin()+1,x.begin()+n+1,y+r)-x.begin()-1],
			sum[upper_bound(le.begin()+1,le.begin()+n+1,b)-le.begin()-1]
		)+b<<(_==q?'\n':' ');
	}
}

void SolveD() {
	int n,q;
	cin>>n>>q;
	vector<LL> a(n+1),x(n+1);
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
}

void Solve() {
	int n,q;
	cin>>n>>q;
	vector<LL> a(n+1),x(n+1);
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int _=1;_<=q;_++) {
		LL b,y,r;
		cin>>b>>y>>r;
		int R=upper_bound(x.begin()+1,x.begin()+n+1,y)-x.begin();
		int L=R-1;
//		cout<<L<<' '<<R<<endl;
		bool dir=1; // 0 left,1 right
		
		LL cur=x[R]-y; y=x[R];
		while(cur<=r) {
//			cerr<<y<<' '<<L<<' '<<R<<' '<<cur<<endl;
			if(L<1&&dir==0) break;
			if(R>n&&dir==1) break;
			if(a[L]>b&&a[R]>b) break;	// 谁都打不过
			if(dir) {
				if(a[R]<=b) b+=a[R],cur+=x[++R]-y,y=x[R];
				else dir^=1,cur+=y-x[L],y=x[L];
			} else {
				if(a[L]<=b) b+=a[L],cur+=y-x[--L],y=x[L];
				else dir^=1,cur+=x[R]-y,y=x[R];
			}
		} cout<<b<<(_==q?'\n':' ');
	} 
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>CASE;
//	CASE=15;
	int T; cin>>T;
	while(T--) {
		if(CASE==3||CASE>=10&&CASE<=12) SolveC();
		if(CASE>=15&&CASE<=17) SolveC();
		else Solve();
	}
	
	return 0;
}

// Start at 9:30, 先写个模拟
// 10:04 OK,模拟写完了，但是时间卡的很死

//0 1
//5 1
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
