#include <bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
int c,T,a,b,d;
inline int gcd(int a,int b) {
	if(a%b==0) return b;
	return gcd(b,a-a/b*b);
}
inline void solve() {
	cin>>a>>b;
	if(a<b) swap(a,b);
	d=a-b;
	if(d==0) {
		cout<<a<<endl;
		return;
	}
	if(d==1) {
		cout<<a*b/gcd(a,b)<<endl;
		return;
	}
	if(d==b) {
		cout<<a<<endl;
		return;
	}
	else if(d<b) {
		int k=(b+d-1)/d;
		int m=k*d-b;
		cout<<min(a*b/gcd(a,b),(a+m)*(b+m)/gcd(a+m,b+m))<<endl;
		return;
	}
	else {
		vector<int> p;
		int tmp=2,res=d;
		while(res>1&&tmp<=sqrt(d)) {
			while(res%tmp==0) p.push_back(tmp),res/=tmp;
			tmp++;
		}
		if(res>1) p.push_back(res);
		for(int i=0;i<(int)p.size();i++) {
			if(d/p[i]<b) break;
			d/=p[i];
		}
		int x=d-b;
		cout<<(a+x)*(b+x)/gcd(a+x,b+x)<<endl;
	}
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	cin>>c>>T;
	while(T--) solve();
	return 0;
} 
