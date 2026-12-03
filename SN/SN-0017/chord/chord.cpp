//cfl422 --- xianshitieyizhongxue SN-0017

#include <bits/stdc++.h>
using namespace std;
#define fir first
#define sec second
#define pb push_back
#define mkp make_pair
#define sz(s) (int)(s.size())
#define all(v) v.begin(),v.end()
#define strep(i,s) for(int i=0;i<sz(s);i++)
#define streps(i,s) for(auto i:(s))
#define fastread ios::sync_with_stdio(false);cin.tie(0);cout.tie(0)
typedef long long ll;
typedef long double ldb;
typedef unsigned long long ull;
typedef pair<ll,ll> pl;

#define filename "chord"  //注意这是文件名

#define release 1 //0 测样例 1 提交 2 测大样里
int c,T;
ll a,b;
inline ll lcm(ll x,ll y){
	return x/__gcd(x,y)*y;
}
inline ll gf(ll i,ll a){
	return (ceil((ldb)a/i)*i)-a;
}
#define Min(x,y) (x)=min((x),(y))
void solve(){
	cin>>c>>T;
	while(T--){
		cin>>a>>b;if(a>b) swap(a,b);
		ll cha=b-a,ans=lcm(a,b);
		for(ll i=1;i*i<=cha;i++) if(cha%i==0){
			ll add=gf(i,a);
			Min(ans,lcm(a+add,b+add));
			add=gf(cha/i,a);
			Min(ans,lcm(a+add,b+add));
		}
		cout<<ans<<endl;
	}
}

signed main(){
	#if release == 1
	freopen(filename".in","r",stdin);
	freopen(filename".out","w",stdout);
	#elif release == 2
	string t;cin>>t;
	freopen((filename+t+".in").c_str(),"r",stdin);
	freopen(filename".out","w",stdout);
	#endif
	solve();
	return 0;
} 
