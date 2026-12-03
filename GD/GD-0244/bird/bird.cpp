#include<bits/stdc++.h>
#define ll long long
#define rep(i,l,r) for(int i=l;i<=r;i++)
using namespace std;

const int N=5005;
const ll P=1e9+7;

int c,T;
int n;
ll p,a[N];

const int N1=1e6+5;
struct sit1 {
	
	ll ans;
	bool m[N1];
	
	ll F(int len,vector<int> &a) {
		ll res=0;
		rep(i,0,len-1) res=res*(len+1ll)+a[i];
		return res;
	}
	
	ll qpow(ll x,ll y) {
		ll res=1;
		for(;y;y>>=1) {
			if(y&1) (res*=x)%=P;
			(x*=x)%=P;
		}
		return res;
	}
	
	void dfs(vector<int> a) {
		if(m[F(n,a)]) return ;
//		cout<<"F:"<<F(n,a)<<endl;
		ll sum=0;
		m[F(n,a)]=1;
		for(auto x:a) sum+=x;
		ans+=qpow(p,sum),ans%=P;
		vector<int> nxt;
		rep(l,1,n) {
			rep(r,l,n) {
				rep(c,l,r) {
					nxt=a;
					rep(i,l-1,r-1) nxt[i]=c;
					dfs(nxt); 
				}
			}
		}
		return ;
	}
	
	bool _main() {
		if(n>6) return false;
		ans=0;memset(m,0,sizeof(m));
		vector<int> t;
		rep(i,1,n) t.push_back(a[i]);
		dfs(t);
		printf("%lld\n",ans);
		return true;
	}
	
}sol1; 

void solve() {
	scanf("%d%lld",&n,&p);
	rep(i,1,n) scanf("%lld",a+i);
	if(sol1._main()) return ;
	return ;
} 

int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--) solve();
	return 0;
}

