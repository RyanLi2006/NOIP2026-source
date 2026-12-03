#include<bits/stdc++.h>
#define F(i,a,b) for(int i=(a),i##end=(b);i<=i##end;++i)
#define dF(i,a,b) for(int i=(a),i##end=(b);i>=i##end;--i)
#define ll long long
#define ull unsigned long long
#define fi first
#define se second
#define mkp make_pair
#define all(x) x.begin(),x.end()
#define SZ(x) ((int)x.size())
#define inf 1000000000
#define infll 1000000000000000000ll
using namespace std;
template<typename T>inline void chkmax(T&x,const T&y){ x=max(x,y); }
template<typename T>inline void chkmin(T&x,const T&y){ x=min(x,y); }
bool ST;
void fre(){
	freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
}
int testid;
ll a,b;
void solve(int cid){
	cin>>a>>b;
	if(a==b)return cout<<a<<'\n',void();
	ll ans=1ll*a*b;
	auto upd=[&](ll d){
		ll x=(a%d==0)?0:d-a%d;
		chkmin(ans,1ll*(a+x)*(b+x)/d);
	};
	ll k=abs(a-b);
	for(ll i=1;i*i<=k;++i)if(k%i==0)upd(i),upd(k/i);
	cout<<ans<<'\n';
}
bool ED;
signed main(){
	fre(),ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int T=1;cin>>testid>>T;
	F(i,1,T)solve(i);
	cerr<<"time used: "<<((double)clock()/CLOCKS_PER_SEC)<<endl;
	cerr<<"memory used: "<<(abs(&ST-&ED)/1024.0/1024.0)<<" MiB"<<endl;
}
// g++ a.cpp -o a -std=c++14 -O2