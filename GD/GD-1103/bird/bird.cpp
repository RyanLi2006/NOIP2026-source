#include <bits/stdc++.h>
using namespace std ;
namespace LIXUEAN{
	typedef long long ll ;
	typedef pair<ll,ll> Pir ;
	#define For(i,s,t)  for(ll i = s;i <= t;++ i)
	#define RFor(i,s,t) for(ll i = s;i >= t;-- i)
	#define fir         first
	#define sec         second
	//4000ms 1024M
	const ll T = 5 + 5,N = 5000 + 5,mod = 1e9 + 7 ;
	ll qpow(ll a,ll b){
		ll res = 1 ;
		while(b){
			if(b & 1)res = res * a % mod ;
			a = a * a % mod,b >>= 1 ;
		} return res ;
	}
	ll cid,n,p,a[N],b[N] ;
	inline void Add(ll &a,ll b){ a += b ; if(a >= mod)a -= mod ; return ; }
	map<ll,ll> ans ;
	bool had[N] ;
	void dfs(ll p){
		if(p == n + 1){
			
//			cout << "checking b : " ;
//			For(i,1,n)
//				cout << b[i] << " \n"[i == n] ;
			
			For(code,0,(1ll << n) - 1){
				ll way = 0,sum = 0 ;
				stack<ll> st ;
				bool pd = true ;
				For(i,1,n)had[i] = false ;
				For(i,1,n){
					if((code >> (i - 1)) & 1){
						way = way * 10 + a[i],sum += a[i] ;
						while(!st.empty()){
							if(st.top() >= i){
								pd = false ;
								break ;
							}
							st.pop() ;
						}
					}else{
						way = way * 10 + b[i],sum += b[i] ;
						if(!had[b[i]]){
							if(i > b[i]){
								pd = false ;
								break ;
							}
							st.push(b[i]),had[b[i]] = true ;
						}else{
							while(!st.empty() && st.top() != b[i]){
								if(st.top() > i){
									pd = false ;
									break ;
								}
								st.pop() ;
							}
							if(st.empty())
								pd = false ;
						}
					}
					if(!pd)break ;
				}
//				cout << "pd=" << pd << endl ;
				
				if(pd){
//					if(ans[way] == 0){
//						if(way <= 9)cout << "00" << way << endl ;
//						else if(way <= 99)cout << "0" << way << endl ;
//						else if(way <= 999)cout << way << endl ;
//					}
//					cout << "ans[" << way << "]=" << sum << endl ;
					ans[way] = sum ;
				}
			}
			return ;
		}
		For(i,1,n)
			b[p] = i,dfs(p + 1) ;
		return ;
	}
	void Main(){
		cin >> n >> p ;
		For(i,1,n)cin >> a[i] ;
		map<ll,ll>().swap(ans) ;
		dfs(1) ;
		ll ans_sum = 0 ;
		for(auto it : ans){
			Add(ans_sum,qpow(p,it.sec)) ;
//			ll way = it.fir ;
//			if(way <= 9)cout << "00" << way << endl ;
//			else if(way <= 99)cout << "0" << way << endl ;
//			else if(way <= 999)cout << way << endl ;
		}
		cout << ans_sum << '\n' ;
		return ;
	}
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0) ;
	freopen("bird.in","r",stdin) ;
	freopen("bird.out","w",stdout) ;
	int _ = 1 ;
	cin >> LIXUEAN::cid >> _ ;
	while(_ --)LIXUEAN::Main() ;
	return 0 ;
}
