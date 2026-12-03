#include<bits/stdc++.h>
using namespace std;

namespace chord {
	typedef long long ll;
	const int N=5e4+5;
	const ll INF=0x3f3f3f3f3f3f3f3f;
	ll a,b,c,ans;
	ll p[N],p_cnt,f[N];
	bool flag[N],t[N];
	ll gcd(ll x,ll y){
		if(y==0)
			return x;
		return gcd(y,x%y);
	}
	void init() {
		for(int i=2;i<N;i++) {
			if(flag[i]) continue;
			p[++p_cnt] = i;
			for(int j=i;j<N;j+=i)
				flag[j] = 1,f[j] = (f[j]==0?i:f[j]);
		}
	}
	void solve(){
		cin>>a>>b;
		ans = a/gcd(a,b)*b;
		c = max(a,b)-min(a,b);
		while(c>1){
			ll x=(a+c-1)/c*c,y=(b+c-1)/c*c;
			ans = min(ans,x/gcd(x,y)*y);
			if(c>=N) {
				bool cc=0;
				for(int i=1;i<=p_cnt;i++) {
					if(c%p[i]==0){
						c/=p[i];
						cc=1;
						break;
					}
				}
				if(!cc)
					c = 1;
			} else
				c /= f[c];
		}
		cout<<ans<<'\n';
	}
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	ios::sync_with_stdio(nullptr);
//	cin.tie(0); cout.tie(0);
	int c,T;
	cin>>c>>T;
	chord::init();
	while(T--)
		chord::solve();
	return 0;
}
