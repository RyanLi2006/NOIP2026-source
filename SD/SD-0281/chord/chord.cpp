#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define getchar() getchar_unlocked()
void IO() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
}
inline int read() {
	int x=0,f=1; char ch=getchar();
	while(ch<'0'||ch>'9') { if(ch=='-') f=-1; ch=getchar(); }
	while(ch>='0'&&ch<='9') { x=(x<<3)+(x<<1)+(ch^48); ch=getchar(); }
	return x*f;
}
using namespace std;
void solve() {
	int a=read(),b=read();
	if(a<b) swap(a,b);
	if(a==b) {
		cout<<a<<endl;
		return;
	}
	if(a-b==1) {
		cout<<a*b<<endl;
		return;
	}
	int d=a-b;
	vector<int> f;
	for(int i=1;i<=(int)sqrt(d);i++) {
		if(d%i==0) {
			f.emplace_back(i);
			if(i!=d/i) f.emplace_back(d/i);
		}
	}
	int ans=a*b;
	for(int c:f) {
		int x=(b+c-1)/c*c-b;
		ans=min(ans,(a+x)*(b+x)/c);
	}
	cout<<ans<<endl;
}
signed main() {
	IO();
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c=read(),T=read();
	while(T--) solve();
	return 0;
}
