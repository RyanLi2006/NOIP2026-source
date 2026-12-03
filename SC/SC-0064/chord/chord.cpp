#include<bits/stdc++.h>
#define int long long 
#define pb push_back
#define eb emplace_back
#define pii pair<int,int>
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define Rep(i,a,b) for(int i=(a);i>=(b);i--)
#define endl '\n'
using namespace std;
const int N=3e5+10;

int n,m,a[N];
string s;
vector<int> e[N];
void solve() {
	int a,b;cin>>a>>b;
	int c=max(abs(a-b),1ll),res=1e18;
	rep(d,1,sqrt(c)) if (c%d==0) {
		int x=(a+d-1)/d*d;
		int y=(b+d-1)/d*d;
		int g=__gcd(x,y);
		res=min(res,x/g*y);
		
		int d1=c/d;
		x=(a+d1-1)/d1*d1;
		y=(b+d1-1)/d1*d1;
		g=__gcd(x,y);
		res=min(res,x/g*y);
	}
	cout<<res<<endl;
	return ;
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,_;cin>>c>>_;
	while (_--) solve();
	return 0;
}
/*
两个同时加，不变的是什么？
delta
考虑跟 delta 的关系
g = gcd(a,b)
a = xg , b = yg
lcm = xyg
暴力枚举 delta 的 d，check
*/