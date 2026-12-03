#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int INF=0x3f3f3f3f3f3f3f3f;
inline int check(int a,int b,int d) {
	int x=(d-a%d)%d;
	a+=x,b+=x;
	return a/d*b;
}
inline void solve() {
	int a,b;
	cin>>a>>b;
	int x=abs(a-b);
	if(x==0) {
		cout<<a<<endl;
		return;
	}
	int ans=INF;
	for(int d=1;d*d<=x;d++) {
		if(x%d==0) {
			ans=min(ans,check(a,b,d));
			if(x/d!=d) ans=min(ans,check(a,b,x/d));
		}
	}
	cout<<ans<<endl;
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
//big#Surprise@26

