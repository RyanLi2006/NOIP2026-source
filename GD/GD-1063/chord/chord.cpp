#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
#define rep(i,a,b) for(int i = (a);i <= (b);i ++)
#define per(i,a,b) for(int i = (a);i >= (b);i --)
#define Fin(x) freopen(x".in","r",stdin)
#define Fout(x) freopen(x".out","w",stdout)
#define Fre(x) Fin(x),Fout(x)
const int N=1e6+5,mod=1e9+7,INF=1e18;
int A,B,C,d;
int gcd(int a,int b) {return b==0?a:gcd(b,a%b);}
void Solve() {
	cin >> A >> B;
	if(A>B) swap(A,B);
	C=B-A; if(C==0) return cout << A << "\n",void();
	int ans=INF;
	for(int c=1;c*c<=C;c++) if(C%c==0) {
		int a=A,b=B;
		d=c-a%c; 
		if(d==c) d=0;
		b+=d,a+=d;
		ans=min(a/gcd(a,b)*b,ans);
	}
	for(int cc=1;cc*cc<=C;cc++) if(C%cc==0) {
		int a=A,b=B,c=C/cc;
		d=c-a%c;
		if(d==c) d=0;
		b+=d,a+=d;
		ans=min(a/gcd(a,b)*b,ans);
	}
	cout << ans << "\n";
	return ;
}
signed main() { Fre("chord");
	cin.tie(0)->sync_with_stdio(0);
	int dc=1,T=1,id; cin >> id;
	if(dc) cin >> T;
	rep(i,1,T) Solve();
	return 0;
}
