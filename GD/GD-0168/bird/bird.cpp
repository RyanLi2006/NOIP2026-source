#include<bits/stdc++.h>
#define ll long long
#define pll pair<ll,ll> 
#define ull unsigned ll
#define il inline
using namespace std;

il ll read(){
	ll res = 0, f = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9'){
		if(ch == '-') f *= -1;
		ch = getchar();
	}
	while('0' <= ch && ch <= '9'){
		res = (res<<3)+(res<<1) + (ch^48);
		ch = getchar();
	}
	return res*f;
}
il void out(ll x){
	if(x<0) putchar('-'), x = -x;
	if(x<10) putchar(x^48);
	else out(x/10), putchar((x%10)^48);
}
bool mst;

const ll mod = 1e9+7;
ll c,t,n,p, a[5010];
il ll qpow(ll x, ll y){
	ll res = 1;
	x %= mod;
	while(y>0){
		if(y&1) res = (res*x) % mod;
		x = (x*x) % mod;
		y >>= 1;
	}
	return res;
}

set<vector<ll>> s;
void dfs(){
	ll tmp = s.size();
	set<vector<ll>> ss;
	for(auto vec : s){
//		cout<<"$";
//		for(int i=0;i<n;++i) cout<<vec[i]<<' ';
//		cout<<'\n';
		
		ll TMP[21];
		for(ll x=1;x<=n;++x){
			for(int len=1;len<=n;++len){
				for(int l=min(x,n-len+1);l>=1;--l){
					int r = l+len-1;
					if(x < l || r < x) continue;
					for(int ii=0;ii<n;++ii){
						TMP[ii+1] = vec[ii];
					}
					for(int ii=l;ii<=r;++ii){
						TMP[ii] = x;
					}
					
					vector<ll> tt;
					for(int ii=1;ii<=n;++ii) tt.push_back(TMP[ii]);
					ss.insert(tt);
				}
			}
		}
	}
	
	for(auto vec : ss){
		s.insert(vec);
	}
	
	if(s.size() == tmp) return;
	else dfs();
}

bool med;
int main(){
//	cerr<<abs(&mst-&med) / 1024.0/1024<<" MB\n";
	
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		
		s.clear();
		vector<ll> vec;
		for(int i=1;i<=n;++i){
			cin>>a[i];
			vec.push_back(a[i]);
		}
		s.insert(vec);
		
		ll ans = 0;
		dfs();
		for(auto vec : s){
			ll sum = 0;
			
			for(auto i : vec){
//				cout<<"#"<<i<<' ';
				sum = (sum+i) % mod;
			}
//			cout<<'\n';
			
			ans = (ans + qpow(p, sum)) % mod;
		}
		cout<<ans<<'\n';
	}
	
	
	
	return 0;
}
