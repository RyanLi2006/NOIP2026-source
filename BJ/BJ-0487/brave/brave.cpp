#include <bits/stdc++.h>
using namespace std;
#define fin(x) freopen(x,"r",stdin)
#define fout(x) freopen(x,"w",stdout)
#define pre(i,n) for(int i = n;i;--i)
#define rep(i,n) for(int i = 1;i <= n;++i)
#define rpt(i,a,n) for(int i = a;i <= n;++i)
#define int long long
#define swap(x,y) (x ^= y ^= x ^= y)
#define debug cerr<<"Help"<<endl
constexpr int N = 5e5 + 5;
int a[N],x[N],c,T,n,q;
namespace baoli{
	int mx,op,b,y,t;//op = 1: 正向, op = 0: 反向
	int l,r;//lstl,lstr,[l+1,r-1] 内的怪物被打了
	int sum[N];
	inline void solve(){
		cin>>b>>y>>t,op = 1;
		if(y > x[n]) return cout<<b<<' ',void();
		int Nxt = lower_bound(x + 1,x + n + 1,y) - x;
		if(x[Nxt] - y > t) return cout<<b<<' ',void();
		t -= (x[Nxt] - y),y = Nxt;//还没有打这个怪物, y 变成 x 中下标了
		l = y - 1,r = y;//important
		int cnt = 0;
		while(t >= 0){
			if(!y || y > n) break;
			//B性质(大约是要放在前面的, 确保 x[y] 合法, y \in [1,n])
			if(b >= mx){
				if(op){
					int tmp = upper_bound(x + 1,x + n + 1,x[y] + t) - x - 1;
					b += sum[tmp] - sum[y-1];
				}
				else {
					int tmp = lower_bound(x + 1,x + n + 1,x[y] - t) - x;
					b += sum[y] - sum[tmp-1];
				}
				break;
			}//
			if(b < a[y]){
				if(++cnt >= 2) break;
				if(op) op = 0,t -= x[y] - x[l],y = l;
				else op = 1,t -= x[r] - x[y],y = r;
			}
			else {
				b += a[y],cnt = 0;
				if(op) t -= x[y+1] - x[y],r = y = y + 1;
				else t -= x[y] - x[y-1],l = y = y - 1;
			}
		}
		cout<<b<<' ';
	}
	inline void Main(){
		mx = 0;
		rep(i,n) mx = max(mx,a[i]);
		rep(i,n) sum[i] = sum[i-1] + a[i];
		while(q--) solve();
		cout<<'\n';
	}
}
namespace C{
	int sum[N],mx[N],b,y,t;
	inline void solve(){
		cin>>b>>y>>t;
		int tmp = upper_bound(mx + 1,mx + n + 1,b) - mx - 1;//可以杀掉 tmp. 第一个 a[i]>b 就会让勇士死亡，所以 -1
		int tmp2 = upper_bound(x + 1,x + n + 1,y + t) - x - 1;//最多走到哪
		tmp = min(tmp,tmp2);
		cout<<b + sum[tmp]<<' ';
	}
	inline void Main(){
		rep(i,n) sum[i] = sum[i-1] + a[i];
		rep(i,n) mx[i] = max(mx[i-1],a[i] - sum[i-1]);//b + sum[i-1] < a[i]. a[i] - sum[i-1] > b
		while(q--) solve();
		cout<<'\n';
	}
}
inline void solve(){
	cin>>n>>q;
	rep(i,n) cin>>a[i];
	rep(i,n) cin>>x[i];
	if(c <= 12) return baoli::Main();
	if(c >= 15 && c <= 17) return C::Main();
	baoli::Main();
}
signed main(){
	fin("brave.in"),fout("brave.out");
	// fin("brave7.in"),fout("brave.out");
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) solve();
	cerr<<'\n'<<clock() * 1.0 / CLOCKS_PER_SEC;
	return 0;
}